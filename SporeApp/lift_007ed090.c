/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x007ed090 (68 insns) [esp_unbalanced, st0_lost] */
uint FUN_007ed090(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  stk[76] = a6;
  stk[77] = a7;
  stk[78] = a8;
  stk[79] = a9;
  stk[80] = a10;
  stk[81] = a11;
  stk[82] = a12;
  stk[83] = a13;
  stk[84] = a14;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  esi = (uint)(ecx);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00838320(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(((uint)GIMG(0x13f3da0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fc890u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cArguments_OptionArguments(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ed0ec;
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esi + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0x88u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00a6ec40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(ecx + 0x28u) = (uint)(eax);
  *(uint *)(ecx + 0x2cu) = (uint)(edx);
L_7ed0ec: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f293cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cArguments_OptionArguments(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ed114;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(eax + 0x30u) = (float)fp[0];
L_7ed114: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f2d0cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cArguments_OptionArguments(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ed149;
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0xa4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x40u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x44u) = (uint)(edx);
L_7ed149: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ed560 (96 insns) [esp_unbalanced, st0_lost] */
uint FUN_007ed560(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  stk[80] = a5;
  stk[81] = a6;
  stk[82] = a7;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  ebx = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
  edi = (uint)((*(uint *)(ebx + 0xcu)));
  esi = (uint)((*(uint *)(edi + 0x64u)));
  ebp = (uint)((*(uint *)(edi + 0x60u)));
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(esi);
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(eax);
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = esi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uint *)(edi + 0x4u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
  esi = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7ed602;
L_7ed5b3: ;
  ecx = (uint)((*(uint *)(ebx + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + esi * 4u)));
  edx = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  ecx = (uint)((*(uint *)(ebx + 0xcu)));
  eax = (uint)((*(uint *)(ecx + 0x64u)));
  fa = ecx; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_7ed5f0;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ed5fb;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  goto L_7ed5fb;
L_7ed5f0: ;
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_013340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_7ed5fb: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ed5b3;
L_7ed602: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_ArgScript_cArguments_operator(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)GIMG(0x1414598u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(strstr(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ed65d;
  eax = (uint)((*(uint *)(ebx + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0x60u)));
  esi = (uint)((*(uint *)(eax + 0x64u)));
  fa = eax; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_7ed65d;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_7ed640: ;
  xm[1].u[0] = *(uint *)(ecx + edx * 4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(ecx + edx * 4u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(eax)));
  esi = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa < fb)) goto L_7ed640;
L_7ed65d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ed980 (67 insns) [esp_unbalanced] */
uint FUN_007ed980(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[113];
  esp = (uint)&stk[106]; stk[106] = 0u;
  stk[107] = a0;
  stk[108] = a1;
  stk[109] = a2;
  stk[110] = a3;
  stk[111] = a4;
  stk[112] = a5;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_0121719b)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  esp -= 0x84u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0xa8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
  ebx = (uint)(eax);
  ecx = (uint)((*(uint *)(ebx)));
  eax = (uint)(ecx);
  edi = (uint)((eax + 0x1u));
  edi = (uint)(edi);
L_7ed9c0: ;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_7ed9c0;
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xc8u));
  eax = (uint)(FUN_00454cb0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((esp + 0x10u));
  FUN_007ec5e0(ecx);
  edi = (uint)((esi + 0x40u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x9cu) = (uint)(0x0u);
  eax = (uint)(FUN_007ed740(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x98u) = (uint)(0xffffffffu);
  FUN_007ec660(ecx);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  *(uint *)(esi + 0xc0u) = (uint)(ecx);
  if (((int)fa <= (int)fb)) goto L_7eda32;
  tmp = (uint)(0x2fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00a6f090(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7eda32;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007ed740(ecx, *(uint *)esp));
  esp += 0x4u;
L_7eda32: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x90u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  esp += 0x90u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007eda60 (39 insns) */
uint FUN_007eda60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_01215d8a)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_7edad2;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f1fdcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7edab6;
  ecx = (uint)((esi + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ed7c0(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7edab8;
L_7edab6: ;
  eax = (uint)(0u);
  fr = 0u;
L_7edab8: ;
  edx = (uint)((*(uint *)(esi + 0xc8u)));
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  FUN_00a6f9c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_7edad2: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edbc0 (26 insns) */
uint FUN_007edbc0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f1fdcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7edbea;
  ecx = (uint)(eax);
  FUN_007ec5e0(ecx);
  esi = (uint)(eax);
  goto L_7edbec;
L_7edbea: ;
  esi = (uint)(0u);
  fr = 0u;
L_7edbec: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  FUN_007edaf0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007edbc0(uint a0, uint a1) { return FUN_007edbc0(a0, a1); }

/* lifted from 0x007edc60 (2 insns) */
uint FUN_007edc60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x14u))) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edc70 (10 insns) */
uint FUN_007edc70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fa = (*(uchar *)(ecx + 0x14u)) & 0xffu; fb = 0x0u & 0xffu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uchar *)(ecx + 0x15u) = (uchar)((eax & 0xffu));
  if ((fa == fb)) goto L_7edc8a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x18u)));
  ecx = (uint)((*(uint *)(ecx + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_006e7aa0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_7edc8a: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edc90 (28 insns) */
uint FUNCI_007edc90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_012171c3)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x4u) = (uint)(esi);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1414618u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1414614u)));
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  *(uint *)(esp + 0x10u) = (uint)(0x1u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7edcd0;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7edcd0: ;
  ecx = (uint)((esi + 0x30u));
  *(uchar *)(esp + 0x10u) = (uchar)(0x0u);
  eax = (uint)SP_cString_cString(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13f21d4u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x13ef094u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edd00 (2 insns) */
uint FUN_007edd00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007ede90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edd80 (39 insns) */
undefined4 FUN_007edd80(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x44u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7edda3;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0x20u)));
  fa = ecx; fb = (*(uint *)(eax + 0x24u));
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_7edda3;
  ecx = (uint)((esi + 0x30u));
  eax = (uint)(SP_cString_c_str(ecx));
  goto L_7edda6;
L_7edda3: ;
  eax = (uint)((*(uint *)(eax + 0xcu)));
L_7edda6: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  fp[0] = (double)(*(float *)(ecx + 0x28u));
  edx = (uint)((*(uint *)(ecx + 0x34u)));
  edi = (uint)((esi + 0x18u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x30u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006f1770(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7eddd9;
  edx = (uint)((*(uchar *)(esi + 0x15u)));
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_006e7aa0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_7eddd9: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007edeb0 (76 insns) */
uint FUN_007edeb0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  *(uint *)(ecx + 0x20u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x8u)));
  *(uint *)(ecx + 0x24u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  *(uint *)(ecx + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x8u)));
  esp -= 0xcu;
  fr = (*(uchar *)(eax)) & 0x2u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_7edf76;
  xm[1].u[0] = *(uint *)(ecx + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(ecx + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ecx + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(eax + 0x2cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x14u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x24u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x4u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(eax + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  esi = (uint)((*(uint *)(esp + 0x4u)));
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x30u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(eax + 0x1cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[2].u[0] = *(uint *)(eax + 0x28u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[1].u[0] = *(uint *)(eax + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(ecx + 0x20u) = (uint)(esi);
  esi = (uint)((*(uint *)(esp + 0x8u)));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  *(uint *)(ecx + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  esi = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x28u) = (uint)(esi);
L_7edf76: ;
  xm[2].u[0] = *(uint *)(eax + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(ecx + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ecx + 0x24u));
  *(uint *)(ecx + 0x24u) = xm[0].u[0];
  xm[1] = xm[2];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(ecx + 0x28u));
  *(uint *)(ecx + 0x28u) = xm[1].u[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)(ecx + 0x20u) = xm[3].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1] = xm[3];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0x4u));
  *(uint *)(ecx + 0x20u) = xm[1].u[0];
  *(uint *)(ecx + 0x24u) = xm[2].u[0];
  *(uint *)(ecx + 0x28u) = xm[0].u[0];
  esi = (uint)((*(uint *)(ecx + 0xcu)));
  fr = (*(uchar *)(esi + 0x8u)) & 0x1u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_7edfe5;
  xm[0].u[0] = *(uint *)(edx + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(eax + 0x10u));
  *(uint *)(ecx + 0x1cu) = xm[0].u[0];
L_7edfe5: ;
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007edff0 (42 insns) */
uint FUN_007edff0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  if ((fa != fb)) goto L_7ee04e;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x44u)));
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7ee02e;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7ee01e;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7ee01e: ;
  *(uint *)(edi + 0x44u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7ee02e;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7ee02e: ;
  eax = (uint)((*(uint *)(edi + 0x18u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7ee04e;
  ecx = (uint)((*(uint *)(edi + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_006ee940(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(edi);
  *(uint *)(edi + 0x18u) = (uint)(0xffffffffu);
  eax = (uint)FUN_007edd80(ecx); edx = ghidra_edx;
L_7ee04e: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ee480 (56 insns) */
uint FUNCI_007ee480(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(edi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(edi + 0x28u)));
  edx = (uint)((*(uint *)(edi + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  eax = (uint)(FUN_0093ab10(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x20u;
  fa = edi; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)(0x8u);
L_7ee4e0: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x38u)));
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((edi - 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = edi; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_7ee4e0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ee510 (17 insns) [esp_unbalanced] */
uint FUN_007ee510(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00838320(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00a6fc30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ee540 (69 insns) */
undefined4 FUN_007ee540(undefined4 *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  xm[2].q[0] = xm[2].q[1] = 0;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1453938u)));
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  *(uint *)(eax + 0xcu) = xm[2].u[0];
  *(uint *)(eax + 0x10u) = xm[2].u[0];
  *(uint *)(eax + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  *(uint *)(eax + 0x1cu) = xm[0].u[0];
  *(uint *)(eax + 0x20u) = xm[0].u[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x24u) = xm[0].u[0];
  *(uint *)(eax + 0x28u) = (uint)(0x554771e5u);
  *(uint *)(eax + 0x2cu) = (uint)(0x0u);
  esi = (uint)(0u);
  fr = 0u;
  edx = (uint)((eax + 0x34u));
L_7ee5a8: ;
  ebx = (uint)(esi);
  fa = ebx; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((fr == 0u)) goto L_7ee5b4;
  xm[1] = xm[0];
  goto L_7ee5b7;
L_7ee5b4: ;
  xm[1] = xm[3];
L_7ee5b7: ;
  edi = (uint)(esi);
  fa = edi; fb = 0x2u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(edx - 0x4u) = xm[1].u[0];
  if ((fr == 0u)) goto L_7ee5c8;
  xm[1] = xm[0];
  goto L_7ee5cb;
L_7ee5c8: ;
  xm[1] = xm[3];
L_7ee5cb: ;
  ecx = (uint)(esi);
  fa = ecx; fb = 0x4u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edx) = xm[1].u[0];
  if ((fr == 0u)) goto L_7ee5db;
  xm[1] = xm[0];
  goto L_7ee5de;
L_7ee5db: ;
  xm[1] = xm[3];
L_7ee5de: ;
  *(uint *)(edx + 0x4u) = xm[1].u[0];
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7ee5ec;
  xm[1] = xm[0];
  goto L_7ee5ef;
L_7ee5ec: ;
  xm[1] = xm[2];
L_7ee5ef: ;
  *(uint *)(edx + 0x8u) = xm[1].u[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_7ee5fd;
  xm[1] = xm[0];
  goto L_7ee600;
L_7ee5fd: ;
  xm[1] = xm[2];
L_7ee600: ;
  *(uint *)(edx + 0xcu) = xm[1].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7ee60e;
  xm[1] = xm[0];
  goto L_7ee611;
L_7ee60e: ;
  xm[1] = xm[2];
L_7ee611: ;
  *(uint *)(edx + 0x10u) = xm[1].u[0];
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ee5a8;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007ee6d0 (15 insns) */
uint FUN_007ee6d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fp[0] = (double)(*(float *)(ecx));
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x4u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x8u));
  *(float *)(eax + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0xcu));
  *(float *)(eax + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x10u));
  *(float *)(eax + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x14u));
  *(float *)(eax + 0x14u) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

uint LAB_007ee6d0(uint p_ecx, uint a0) { return FUN_007ee6d0(p_ecx, a0); }

/* lifted from 0x007ee700 (18 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_007ee700(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838320(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edi + 0x98u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(float *)(eax + 0x2cu) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ee730 (28 insns) [esp_unbalanced] */
uint FUNCI_007ee730(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838320(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  ecx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(edi + 0xb0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ee780 (18 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_007ee780(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838320(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edi + 0x98u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(float *)(eax + 0x1cu) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007eea90 (163 insns) */
uint FUN_007eea90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_012172c2)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7eeab7;
  eax = (uint)((ecx - 0xcu));
  goto L_7eeab9;
L_7eeab7: ;
  eax = (uint)(0u);
  fr = 0u;
L_7eeab9: ;
  *(uint *)(esi + 0x30u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  OnRegister_021cf0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esi + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00fd9450(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414848u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7eeb0c;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cCommandBase_cCommandBase_022040(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1414768u)));
  goto L_7eeb0e;
L_7eeb0c: ;
  edi = (uint)(0u);
  fr = 0u;
L_7eeb0e: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)((uint)GIMG(0x1540390u))));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414830u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x1u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7eeb5d;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cCommandBase_cCommandBase_022040(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1414780u)));
  goto L_7eeb5f;
L_7eeb5d: ;
  edi = (uint)(0u);
  fr = 0u;
L_7eeb5f: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1540394u))));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414810u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x2u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7eebac;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cCommandBase_cCommandBase_022040(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1414798u)));
  goto L_7eebae;
L_7eebac: ;
  edi = (uint)(0u);
  fr = 0u;
L_7eebae: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1540398u))));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14147f4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x3u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7eebfb;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cCommandBase_cCommandBase_022040(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x14147b0u)));
  goto L_7eebfd;
L_7eebfb: ;
  edi = (uint)(0u);
  fr = 0u;
L_7eebfd: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x154039cu))));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14147e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x4u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7eec4a;
  ecx = (uint)(edi);
  eax = (uint)EA_ArgScript_cCommandBase_cCommandBase_022040(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x14147c8u)));
  goto L_7eec4c;
L_7eec4a: ;
  edi = (uint)(0u);
  fr = 0u;
L_7eec4c: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15403a0u))));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007eec80 (39 insns) */
uint FUN_007eec80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_01215d8a)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_7eecf2;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f1fdcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7eecd6;
  ecx = (uint)((esi + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ee9f0(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7eecd8;
L_7eecd6: ;
  eax = (uint)(0u);
  fr = 0u;
L_7eecd8: ;
  edx = (uint)((*(uint *)(esi + 0x130u)));
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  FUN_00a6f9c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_7eecf2: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007eed10 (253 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_007eed10(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[98];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[89]; stk[89] = 0u;
  stk[90] = a0;
  stk[91] = a1;
  stk[92] = a2;
  stk[93] = a3;
  stk[94] = a4;
  stk[95] = a5;
  stk[96] = a6;
  stk[97] = a7;
  esp -= 0x48u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0x2u);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x64u));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x64u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(((uint)GIMG(0x15403a4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00840bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  ebx = (uint)(0x3u);
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa > fb)) goto L_7ef057;
  switch (eax) {
    case 0: goto L_7eed55;
    case 1: goto L_7eee88;
    case 2: goto L_7eef09;
    case 3: goto L_7eef9c;
    default: ghidra_trap();
  }
L_7eed55: ;
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7eed7d;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(((uint)GIMG(0x1414860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0052df30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(((uint)GIMG(0x14f9174u))); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_CxxThrowException(*(uint *)esp, *(uint *)(esp + 0x4u)));
L_7eed7d: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xa0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fa = ebx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7eedc4;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_7eeda1;
  ebp = (uint)(0x1u);
L_7eeda1: ;
  eax = (uint)(0x66666667u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ebx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_7eedba;
  fa = ebp; fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  ebp = (uint)(fr);
L_7eedba: ;
  fa = ebx & 0xffffffffu; fb = 0x64u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7eedc2;
  fa = ebp; fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  ebp = (uint)(fr);
L_7eedc2: ;
  ebx = (uint)(ebp);
L_7eedc4: ;
  eax = (uint)((*(uint *)(edi + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  *(float *)(esp + 0x14u) = (float)fp[0];
  eax = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  eax = (uint)((*(uint *)(edi + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  ebx = (uint)((ebx + ebx * 2u));
  fa = ebx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(float *)(ecx + ebx * 1u + 0x38u) = (float)fp[0];
  eax = (uint)((ecx + ebx * 1u + 0x38u));
  fp[0] = (double)(*(float *)(esp + 0x10u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  *(float *)(eax + 0x8u) = (float)fp[0];
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ef057;
  eax = (uint)((*(uint *)(edi + 0x1cu)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  eax = (uint)((*(uint *)(edi + 0x18u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  *(float *)(esp + 0x14u) = (float)fp[0];
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edi = (uint)((*(uint *)(edi + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((ecx + ebx * 1u + 0x44u));
  *(float *)(eax) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(float *)(eax + 0x4u) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fp[0] = (double)(*(float *)(esp + 0x4u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  *(float *)(eax + 0x8u) = (float)fp[0];
  esp += 0x48u;
  ghidra_edx = edx; return eax;
L_7eee88: ;
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7eeeaf;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(((uint)GIMG(0x1414860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0052df30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(((uint)GIMG(0x14f9174u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x2cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_CxxThrowException(*(uint *)esp, *(uint *)(esp + 0x4u)));
L_7eeeaf: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(eax + 0x40u) = (float)fp[0];
  *(float *)(eax + 0x58u) = (float)fp[0];
  *(float *)(eax + 0x70u) = (float)fp[0];
  *(float *)(eax + 0x88u) = (float)fp[0];
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ef057;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edi = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(esi + 0x4cu) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(float *)(esi + 0x64u) = (float)fp[0];
  *(float *)(esi + 0x7cu) = (float)fp[0];
  *(float *)(esi + 0x94u) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
L_7eef09: ;
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7eef30;
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(((uint)GIMG(0x1414860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0052df30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(((uint)GIMG(0x14f9174u))); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_CxxThrowException(*(uint *)esp, *(uint *)(esp + 0x4u)));
L_7eef30: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(eax + 0xa0u) = (float)fp[0];
  *(float *)(eax + 0xb8u) = (float)fp[0];
  *(float *)(eax + 0xd0u) = (float)fp[0];
  *(float *)(eax + 0xe8u) = (float)fp[0];
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ef057;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edi = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(esi + 0xacu) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(float *)(esi + 0xc4u) = (float)fp[0];
  *(float *)(esi + 0xdcu) = (float)fp[0];
  *(float *)(esi + 0xf4u) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
L_7eef9c: ;
  fa = (*(uint *)(esp + 0x5cu)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7eefc3;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(((uint)GIMG(0x1414860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0052df30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(((uint)GIMG(0x14f9174u))); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x4cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_CxxThrowException(*(uint *)esp, *(uint *)(esp + 0x4u)));
L_7eefc3: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edi = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  esi = (uint)((*(uint *)(esi + 0xcu)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[1];
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  *(uint *)(esi + 0x38u) = xm[0].u[0];
  *(uint *)(esi + 0x3cu) = xm[0].u[0];
  *(float *)(esi + 0x50u) = (float)fp[0];
  *(uint *)(esi + 0x54u) = xm[0].u[0];
  *(uint *)(esi + 0x68u) = xm[0].u[0];
  *(float *)(esi + 0x6cu) = (float)fp[0];
  *(float *)(esi + 0x80u) = (float)fp[0];
  *(float *)(esi + 0x84u) = (float)fp[0];
  *(uint *)(esi + 0x98u) = xm[0].u[0];
  *(uint *)(esi + 0x9cu) = xm[0].u[0];
  *(uint *)(esi + 0xb0u) = xm[1].u[0];
  *(uint *)(esi + 0xb4u) = xm[0].u[0];
  *(uint *)(esi + 0xc8u) = xm[0].u[0];
  *(uint *)(esi + 0xccu) = xm[1].u[0];
  *(uint *)(esi + 0xe0u) = xm[1].u[0];
  *(uint *)(esi + 0xe4u) = xm[1].u[0];
L_7ef057: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* 0x007ef064: not lifted: insn in @7ef065 */
uint FUN_007ef064() { ghidra_unimplemented("FUN_007ef064"); return 0u; }

/* lifted from 0x007ef080 (55 insns) [esp_unbalanced] */
uint FUN_007ef080(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[133];
  esp = (uint)&stk[131]; stk[131] = 0u;
  stk[132] = a0;
  esp -= 0xf4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00838020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
  ebx = (uint)(eax);
  ecx = (uint)((*(uint *)(ebx)));
  eax = (uint)(ecx);
  edi = (uint)((eax + 0x1u));
L_7ef0b0: ;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_7ef0b0;
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x130u));
  eax = (uint)(FUN_00454cb0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_007ee540(ecx); edx = ghidra_edx;
  edi = (uint)((esi + 0x40u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  sym_4cVolumeDescription(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7ef0fd;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00a6f090(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ef0fd;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  sym_4cVolumeDescription(ecx, *(uint *)esp);
  esp += 0x4u;
L_7ef0fd: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xf4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef350 (9 insns) */
uint FUN_007ef350(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7ef362;
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7ef362: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef370 (16 insns) */
uint FUN_007ef370(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7ef394;
  fa = (*(uchar *)(eax + 0x18u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7ef394;
  *(uchar *)(eax + 0x18u) = (uchar)(0x1u);
  eax = (uint)((*(uint *)(eax + 0x1cu)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7ef394;
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7ef394: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef3a0 (13 insns) */
uint FUN_007ef3a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fa = (*(uchar *)(ecx + 0x18u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7ef3be;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  *(uchar *)(ecx + 0x18u) = (uchar)(0x0u);
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7ef3be;
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7ef3be: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef3d0 (50 insns) */
uint SiftUp_7ef3d0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((esi - 0x1u));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  if (((int)fa <= (int)fb)) goto L_7ef427;
  fp[0] = (double)(*(double *)(esp + 0x1cu));
L_7ef3ec: ;
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[1] = (double)(*(double *)(eax + edi * 1u));
  ecx = (uint)((eax + edi * 1u));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7ef425;
  eax = (uint)(esi);
  esi = (uint)((*(uint *)(ecx)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(esi);
  ecx = (uint)((*(uint *)(ecx + 0xcu)));
  esi = (uint)(edx);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  if (((int)fa > (int)fb)) goto L_7ef3ec;
L_7ef425: ;
L_7ef427: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fb = (0x4u) & 31u; fa = esi;
  fr = (fa << fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esi) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esi + 0x8u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0xcu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef450 (11 insns) */
uint FUN_007ef450(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x101u & 0xffffffffu;
  if ((fa == fb)) goto L_7ef45f;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_7ef45f: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(ecx + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x14u));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(float *)(ecx + 0x30u) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef480 (7 insns) */
uint FUN_007ef480(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  xm[0].u[0] = *(uint *)(ecx + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x8u));
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  *(uint *)(ecx + 0x28u) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef4a0 (73 insns) */
uint AdjustHeap_7ef4a0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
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
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((ecx + ecx * 1u + 0x2u));
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7ef4f8;
L_7ef4b7: ;
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[0] = (double)(*(double *)(eax + esi * 1u));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[1] = (double)(*(double *)(eax - 0x10u));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7ef4cb;
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
L_7ef4cb: ;
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebx = (uint)((*(uint *)(eax + esi * 1u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(ebx);
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x4u) = (uint)(ebx);
  ebx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x8u) = (uint)(ebx);
  eax = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(ecx + 0xcu) = (uint)(eax);
  ecx = (uint)(edx);
  edx = (uint)((edx + edx * 1u + 0x2u));
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7ef4b7;
L_7ef4f8: ;
  if ((fa != fb)) goto L_7ef524;
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)((eax + esi * 1u - 0x10u));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + esi * 1u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  ecx = (uint)((edx - 0x1u));
L_7ef524: ;
  edx = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = SiftUp_7ef3d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef5c0 (2 insns) */
uint FUN_007ef5c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007ef710(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef5d0 (43 insns) */
uint FUNCI_007ef5d0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  fa = ebx; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x4u) & 31u; fa = ebx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa < (int)fb)) goto L_7ef628;
  edi = (uint)((ebx - 0x2u));
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)(edi);
  fb = (0x4u) & 31u; fa = esi;
  fr = (fa << fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_7ef5f3: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esi - 0x10u)));
  edx = (uint)((*(uint *)(esi - 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  fa = esi; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  esp += 0x24u;
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_7ef5f3;
L_7ef628: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ef9e0 (17 insns) */
uint FUN_007ef9e0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f1fdcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x154u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7efa0b;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ef630(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_7efa0b: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

uint LAB_007ef9e0(uint a0) { return FUN_007ef9e0(a0); }

/* lifted from 0x007efd10 (1189 insns) */
uint FUNCI_007efd10(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[464];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[458]; stk[458] = 0u;
  stk[459] = a0;
  stk[460] = a1;
  stk[461] = a2;
  stk[462] = a3;
  stk[463] = a4;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xffffffc0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_0121731b)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  esp -= 0x5e8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0x6u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  ebx = (uint)(0x1u);
  edx = (uint)(0x3u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(0x4u);
  *(uint *)(esp + 0x230u) = (uint)(ebx);
  *(uint *)(esp + 0x250u) = (uint)(eax);
  *(uint *)(esp + 0x254u) = (uint)(ebx);
  ebx = (uint)(0x7u);
  *(uint *)(esp + 0x264u) = (uint)(eax);
  *(uint *)(esp + 0x28cu) = (uint)(eax);
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  *(uint *)(esp + 0x30u) = (uint)(edi);
  *(uint *)(esp + 0x234u) = (uint)(0x2u);
  *(uint *)(esp + 0x238u) = (uint)(ecx);
  *(uint *)(esp + 0x23cu) = (uint)(esi);
  *(uint *)(esp + 0x240u) = (uint)(0x5u);
  *(uint *)(esp + 0x244u) = (uint)(edx);
  *(uint *)(esp + 0x248u) = (uint)(esi);
  *(uint *)(esp + 0x24cu) = (uint)(edx);
  *(uint *)(esp + 0x258u) = (uint)(ebx);
  *(uint *)(esp + 0x25cu) = (uint)(0x2u);
  *(uint *)(esp + 0x260u) = (uint)(esi);
  *(uint *)(esp + 0x268u) = (uint)(0x5u);
  *(uint *)(esp + 0x26cu) = (uint)(0x1u);
  *(uint *)(esp + 0x270u) = (uint)(ecx);
  *(uint *)(esp + 0x274u) = (uint)(ebx);
  *(uint *)(esp + 0x278u) = (uint)(0x2u);
  *(uint *)(esp + 0x27cu) = (uint)(ebx);
  *(uint *)(esp + 0x280u) = (uint)(ecx);
  *(uint *)(esp + 0x284u) = (uint)(edx);
  *(uint *)(esp + 0x288u) = (uint)(0x5u);
  *(uint *)(esp + 0x130u) = (uint)(eax);
  *(uint *)(esp + 0x134u) = (uint)(0x2u);
  *(uint *)(esp + 0x138u) = (uint)(ecx);
  *(uint *)(esp + 0x13cu) = (uint)(eax);
  *(uint *)(esp + 0x140u) = (uint)(0x1u);
  *(uint *)(esp + 0x144u) = (uint)(eax);
  *(uint *)(esp + 0x148u) = (uint)(eax);
  *(uint *)(esp + 0x14cu) = (uint)(eax);
  *(uint *)(esp + 0x150u) = (uint)(0x5u);
  *(uint *)(esp + 0x154u) = (uint)(eax);
  *(uint *)(esp + 0x158u) = (uint)(eax);
  *(uint *)(esp + 0x15cu) = (uint)(esi);
  *(uint *)(esp + 0x160u) = (uint)(eax);
  *(uint *)(esp + 0x164u) = (uint)(edx);
  *(uint *)(esp + 0x168u) = (uint)(eax);
  *(uint *)(esp + 0x16cu) = (uint)(eax);
  *(uint *)(esp + 0x170u) = (uint)(edx);
  *(uint *)(esp + 0x174u) = (uint)(eax);
  *(uint *)(esp + 0x178u) = (uint)(eax);
  *(uint *)(esp + 0x17cu) = (uint)(0x6u);
  *(uint *)(esp + 0x180u) = (uint)(eax);
  *(uint *)(esp + 0x184u) = (uint)(eax);
  *(uint *)(esp + 0x188u) = (uint)(esi);
  *(uint *)(esp + 0x18cu) = (uint)(eax);
  *(uint *)(esp + 0x190u) = (uint)(eax);
  *(uint *)(esp + 0x194u) = (uint)(ebx);
  *(uint *)(esp + 0x198u) = (uint)(0x1u);
  *(uint *)(esp + 0x19cu) = (uint)(eax);
  *(uint *)(esp + 0x1a0u) = (uint)(eax);
  *(uint *)(esp + 0x1a4u) = (uint)(eax);
  *(uint *)(esp + 0x1a8u) = (uint)(eax);
  *(uint *)(esp + 0x1acu) = (uint)(0x2u);
  *(uint *)(esp + 0x1b0u) = (uint)(0x6u);
  *(uint *)(esp + 0x1b4u) = (uint)(eax);
  *(uint *)(esp + 0x1b8u) = (uint)(eax);
  *(uint *)(esp + 0x1bcu) = (uint)(eax);
  *(uint *)(esp + 0x1c0u) = (uint)(eax);
  *(uint *)(esp + 0x1c4u) = (uint)(esi);
  *(uint *)(esp + 0x1c8u) = (uint)(0x5u);
  *(uint *)(esp + 0x1ccu) = (uint)(eax);
  *(uint *)(esp + 0x1d0u) = (uint)(eax);
  *(uint *)(esp + 0x1d4u) = (uint)(ecx);
  *(uint *)(esp + 0x1d8u) = (uint)(eax);
  *(uint *)(esp + 0x1dcu) = (uint)(eax);
  *(uint *)(esp + 0x1e0u) = (uint)(ebx);
  xm[0].u[0] = *(uint *)(ebp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ebp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(edi + 0x6cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].u[0] = *(uint *)(edi + 0x74u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(edi + 0x70u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[6].u[0] = *(uint *)(edi + 0x8cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].u[0] = *(uint *)(edi + 0x88u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ebp + 0xcu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(edi + 0x84u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0xa4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0xa0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xa4u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0x9cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0xbcu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0xb8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xa8u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0xb4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0xd4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0xd0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xacu) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0xccu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0xecu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0xe8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xb0u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0xe4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0x104u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0x100u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xb4u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0xfcu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x1e4u) = (uint)(eax);
  *(uint *)(esp + 0x1e8u) = (uint)(eax);
  *(uint *)(esp + 0x1ecu) = (uint)(0x1u);
  *(uint *)(esp + 0x1f0u) = (uint)(eax);
  *(uint *)(esp + 0x1f4u) = (uint)(eax);
  *(uint *)(esp + 0x1f8u) = (uint)(ebx);
  *(uint *)(esp + 0x1fcu) = (uint)(eax);
  *(uint *)(esp + 0x200u) = (uint)(0x2u);
  *(uint *)(esp + 0x204u) = (uint)(eax);
  *(uint *)(esp + 0x208u) = (uint)(eax);
  *(uint *)(esp + 0x20cu) = (uint)(ecx);
  *(uint *)(esp + 0x210u) = (uint)(eax);
  *(uint *)(esp + 0x214u) = (uint)(eax);
  *(uint *)(esp + 0x218u) = (uint)(eax);
  *(uint *)(esp + 0x21cu) = (uint)(0x5u);
  *(uint *)(esp + 0x220u) = (uint)(eax);
  *(uint *)(esp + 0x224u) = (uint)(0x6u);
  *(uint *)(esp + 0x228u) = (uint)(edx);
  *(uint *)(esp + 0x22cu) = (uint)(eax);
  *(uint *)(esp + 0xa0u) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(edi + 0x11cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edi + 0x118u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0xb8u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(edi + 0x114u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  *(uint *)(esp + 0xbcu) = xm[4].u[0];
  xm[4] = xm[3];
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  *(uint *)(esp + 0x98u) = xm[4].u[0];
  eax = (uint)(0x1u);
L_7f01d0: ;
  xm[5].u[0] = *(uint *)(esp + eax * 4u + 0xa0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f01e3;
  xm[4] = xm[5];
  goto L_7f01ef;
L_7f01e3: ;
  fda = xm[5].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f01ef;
  xm[3] = xm[5];
  *(uint *)(esp + 0x2cu) = (uint)(eax);
L_7f01ef: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7f01d0;
  eax = (uint)((*(uint *)(edi + 0x10u)));
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax + 0xcu); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x98u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(eax + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] / xm[0].f[0]);
  *(uint *)(esp + 0x50u) = xm[3].u[0];
  fp[0] = (double)(*(float *)(esp + 0x50u));
  esp -= 0x8u;
  *(double *)(esp) = fp[0];
  *(uint *)(esp + 0x30u) = xm[4].u[0];
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  fp[0] = (double)(floor(*(double *)esp));
  *(float *)(esp + 0x58u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x6cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x58u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x30u));
  *(uchar *)(esp + 0x58u) = (uchar)(0x0u);
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x29cu));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  *(uint *)(esp + 0x6cu) = (uint)(eax);
  ebx = (uint)(eax);
  *(uint *)(esp + 0x94u) = (uint)(esi);
  *(uint *)(esp + 0x98u) = (uint)(esi);
  *(uint *)(esp + 0x9cu) = (uint)(esi);
  eax = FUNCI_007ef5d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x14u;
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  xm[0].u[0] = *(uint *)(esp + edx * 4u + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((edx + edx * 2u));
  ecx = (uint)((esp + eax * 4u + 0x230u));
  *(uint *)(esp + 0x5fcu) = (uint)(esi);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x60u) = (uint)(0x1u);
  esi = (uint)((esp + 0x2c8u));
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  *(uint *)(esp + 0x64u) = (uint)(0x3u);
  goto L_7f02e9;
L_7f02e5: ;
  edx = (uint)((*(uint *)(esp + 0x2cu)));
L_7f02e9: ;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  ecx = (uint)((*(uint *)(eax)));
  xm[7].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0x50u) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - *(float *)(esp + 0x28u));
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(esi - 0x34u) = (uint)(edx);
  *(uint *)(esi - 0x30u) = (uint)(ecx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f04f4;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((edx + edx * 2u));
  eax = (uint)((edi + edx * 8u + 0x6cu));
  ecx = (uint)((ecx + ecx * 2u));
  xm[4].u[0] = *(uint *)(edi + ecx * 8u + 0x6cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(eax));
  xm[5].u[0] = *(uint *)(edi + ecx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(eax + 0x4u));
  xm[6].u[0] = *(uint *)(edi + ecx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[1].u[0] = *(uint *)(edi + ecx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0xcu));
  xm[2].u[0] = *(uint *)(edi + ecx * 8u + 0x7cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x10u));
  xm[3].u[0] = *(uint *)(edi + ecx * 8u + 0x80u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x14u));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((edi + ecx * 8u + 0x6cu));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x68u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x68u)));
  *(uint *)(esi - 0x14u) = (uint)(edx);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x6cu) = xm[5].u[0];
  ecx = (uint)((*(uint *)(esp + 0x6cu)));
  *(uint *)(esi - 0x10u) = (uint)(ecx);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x28u));
  *(uint *)(esp + 0x74u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(esp + 0x74u)));
  *(uint *)(esp + 0x70u) = xm[6].u[0];
  edx = (uint)((*(uint *)(esp + 0x70u)));
  *(uint *)(esi - 0xcu) = (uint)(edx);
  *(uint *)(esi - 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x78u) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x78u)));
  *(uint *)(esi - 0x4u) = (uint)(edx);
  *(uint *)(esp + 0x7cu) = xm[3].u[0];
  ecx = (uint)((*(uint *)(esp + 0x7cu)));
  *(uint *)(esi) = (uint)(ecx);
  xm[6].u[0] = *(uint *)(eax + 0xcu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esi - 0x14u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esi - 0x8u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(eax + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esi - 0x4u));
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(eax + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(esi - 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esi - 0xcu));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x68u) = xm[3].u[0];
  edx = (uint)((*(uint *)(esp + 0x68u)));
  *(uint *)(esi - 0x2cu) = (uint)(edx);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x6cu) = xm[4].u[0];
  eax = (uint)((*(uint *)(esp + 0x6cu)));
  *(uint *)(esp + 0x70u) = xm[5].u[0];
  ecx = (uint)((*(uint *)(esp + 0x70u)));
  *(uint *)(esp + 0x74u) = xm[6].u[0];
  edx = (uint)((*(uint *)(esp + 0x74u)));
  *(uint *)(esi - 0x28u) = (uint)(eax);
  *(uint *)(esi - 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x78u) = xm[1].u[0];
  *(uint *)(esp + 0x7cu) = xm[2].u[0];
  *(uint *)(esi - 0x20u) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x78u)));
  ecx = (uint)((*(uint *)(esp + 0x7cu)));
  edx = (uint)((*(uint *)(edi + 0x10u)));
  *(uint *)(esi - 0x1cu) = (uint)(eax);
  *(uint *)(esi - 0x18u) = (uint)(ecx);
  xm[0].u[0] = *(uint *)(edx + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi - 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esi - 0x14u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esi - 0x10u));
  *(uint *)(esi - 0x10u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esi - 0xcu));
  *(uint *)(esi - 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esi - 0x8u));
  *(uint *)(esi - 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esi - 0x4u));
  *(uint *)(esi - 0x4u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esi); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esi) = xm[1].u[0];
L_7f04f4: ;
  eax = (uint)((*(uint *)(esp + 0x60u)));
  fp[0] = (double)(*(float *)(esp + 0x50u));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(double *)(esp + 0x100u) = fp[0];
  *(uint *)(esp + 0x9cu) = (uint)(eax);
  edx = (uint)((int)eax >> 31);
  ecx = (uint)(0x3u);
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  *(uint *)(esp + 0x108u) = (uint)(ebx);
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((esp + eax * 4u + 0x290u));
  eax = (uint)((*(uint *)(esp + 0x60u)));
  edx = (uint)((int)eax >> 31);
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  ecx = (uint)(0x3u);
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((esp + eax * 4u + 0x290u));
  edx = (uint)((esp + 0x100u));
  *(uint *)(esi + 0x8u) = (uint)(ecx);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = (*(uint *)(esp + 0x4cu)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x9cu)));
  fa = ebx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uint *)(esp + 0x64u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x64u) = (uint)(fr);
  *(uint *)(esp + 0x60u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_7f02e5;
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x98u);
  esi = (uint)((*(uint *)(esp + 0x80u)));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f11f3;
L_7f0598: ;
  fp[0] = (double)(*(float *)(esp + 0x54u));
  fp[1] = (double)(*(double *)(esi));
  fda = fp[1]; fdb = fp[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f101a;
  ecx = (uint)((ebx + 0xcu));
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  ecx = (uint)(ebx);
  edx = (uint)((esp + 0x290u));
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((ebx + 0x24u));
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  goto L_7f05c7;
L_7f05c3: ;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
L_7f05c7: ;
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7f1016;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x64u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(ecx);
  if ((fa == fb)) goto L_7f068e;
  eax = (uint)((*(uint *)(esp + 0x84u)));
  ecx = (uint)((*(uint *)(eax - 0xcu)));
  edx = (uint)((*(uint *)(eax - 0x10u)));
  *(uint *)(esp + 0x124u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax - 0x8u)));
  *(uint *)(esp + 0x128u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax - 0x4u)));
  *(uint *)(esp + 0x12cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(eax - 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax - 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax - 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax - 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  ecx = (uint)(esp);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x138u)));
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x13cu)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x148u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0xa8u)));
  esp += 0x24u;
  fa = eax; fb = 0xfffffff0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x84u) = (uint)(eax);
  goto L_7f0ffd;
L_7f068e: ;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  edx = (uint)((*(uint *)(edx + 0x8u)));
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_7f0c96;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edx + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f0c8e;
  xm[0].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(eax) = (uchar)(0x1u);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(ecx);
  eax = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((ecx * 8u + 0x0u));
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + edx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0x9cu) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - xm[0].f[0]);
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f08e0;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + ecx * 2u));
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)((ecx + eax * 8u + 0x6cu));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  edx = (uint)((edx + edx * 2u));
  xm[3].u[0] = *(uint *)(ecx + edx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x10u));
  xm[4].u[0] = *(uint *)(ecx + edx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(eax + 0x14u));
  xm[2].u[0] = *(uint *)(ecx + edx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[5].u[0] = *(uint *)(ecx + edx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + edx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax));
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(eax + 0x4u));
  xm[6].u[0] = *(uint *)(ecx + edx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0xcu));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((ecx + edx * 8u + 0x6cu));
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(edx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x60u));
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  *(uint *)(edi + 0x14u) = (uint)(edx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x30u)));
  ecx = (uint)((*(uint *)(eax + 0x10u)));
  xm[0].u[0] = *(uint *)(ecx + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f08e0: ;
  edx = (uint)((*(uint *)(esp + 0x64u)));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  *(uint *)(eax + 0x40u) = (uint)(ebx);
  eax = (uint)((ebx + 0x44u));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(esp + 0xdcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xf8u) = (uint)(edx);
  *(uint *)(esp + 0xf0u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(esp + 0xf4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x84u)));
  edx = (uint)((*(uint *)(ecx - 0x10u)));
  *(uint *)(esp + 0xc8u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx - 0xcu)));
  *(uint *)(esp + 0xfcu) = (uint)(eax);
  eax = (uint)((ecx - 0x10u));
  *(uint *)(esp + 0xccu) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0xd0u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0xd4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xc8u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xe0u)));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xe4u)));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xf0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(esp + 0xc0u));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  *(double *)(esp + 0x114u) = fp[0];
  esp += 0x24u;
  ecx = (uint)((esp + 0xf0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0xfcu) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  ebx = (uint)((*(uint *)(esp + 0xdcu)));
  fa = ecx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  if (((int)fa >= (int)fb)) goto L_7f100f;
  edx = (uint)((*(uint *)(esp + 0x50u)));
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  eax = (uint)((ecx + edx * 8u));
  ecx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0xc0u) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - *(float *)(esp + 0x60u));
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(edx);
  *(uint *)(ebx + 0x8u) = (uint)(ecx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f0c40;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((ecx + ecx * 2u));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  eax = (uint)((edx + edx * 2u));
  edx = (uint)((*(uint *)(esp + 0x30u)));
  xm[3].u[0] = *(uint *)(edx + ecx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(edx + eax * 8u + 0x7cu));
  xm[2].u[0] = *(uint *)(edx + ecx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(edx + ecx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(edx + eax * 8u + 0x80u));
  xm[1].u[0] = *(uint *)(edx + ecx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(edx + eax * 8u + 0x6cu));
  xm[5].u[0] = *(uint *)(edx + ecx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(edx + ecx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(edx + eax * 8u + 0x70u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(edx + eax * 8u + 0x78u));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(edx + eax * 8u + 0x74u));
  eax = (uint)((edx + eax * 8u + 0x6cu));
  ecx = (uint)((edx + ecx * 8u + 0x6cu));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(ecx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x60u));
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(ecx);
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(edi + 0x14u) = (uint)(ecx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esi) = (uint)(eax);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esi + 0x8u) = (uint)(eax);
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x44u)));
  edx = (uint)((*(uint *)(edx + 0x10u)));
  *(uint *)(esi + 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  xm[0].u[0] = *(uint *)(edx + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f0c40: ;
  ecx = (uint)((*(uint *)(esp + 0x64u)));
  fp[0] = (double)(*(float *)(esp + 0xc0u));
  eax = (uint)((ebx - 0x44u));
  *(double *)(esp + 0x68u) = fp[0];
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx + 0x40u)));
  edx = (uint)((esp + 0x68u));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(eax + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x5cu) = (uint)(ebx);
  *(uint *)(esp + 0x74u) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = (*(uint *)(esp + 0x4cu)); fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(fr);
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  fa = edi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  goto L_7f0ff6;
L_7f0c8e: ;
  edx = (uint)((*(uint *)(esp + 0x5cu)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_7f0c9f;
L_7f0c96: ;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  *(uint *)(esp + 0x58u) = (uint)(edx);
  goto L_7f0caa;
L_7f0c9f: ;
  *(uint *)(esp + 0x58u) = (uint)(eax);
  eax = (uint)((*(uint *)(eax + 0x40u)));
  edx = (uint)((*(uint *)(esp + 0x58u)));
L_7f0caa: ;
  xm[0].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(edx) = (uchar)(0x1u);
  *(uchar *)(eax) = (uchar)(0x1u);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edx + 0x4u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((edx + ecx * 8u));
  edx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + edx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0xc4u) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - xm[0].f[0]);
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f0ee0;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + ecx * 2u));
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)((ecx + eax * 8u + 0x6cu));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  edx = (uint)((edx + edx * 2u));
  xm[3].u[0] = *(uint *)(ecx + edx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x10u));
  xm[4].u[0] = *(uint *)(ecx + edx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(eax + 0x14u));
  xm[2].u[0] = *(uint *)(ecx + edx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + edx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax));
  xm[5].u[0] = *(uint *)(ecx + edx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0xcu));
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(eax + 0x4u));
  xm[6].u[0] = *(uint *)(ecx + edx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((ecx + edx * 8u + 0x6cu));
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x50u)));
  xm[1].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(edi + 0x14u) = (uint)(edx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x34u)));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x30u)));
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  eax = (uint)((*(uint *)(edx + 0x10u)));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f0ee0: ;
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  eax = (uint)((*(uint *)(ecx + 0x3cu)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  *(uint *)(eax + 0x40u) = (uint)(ebx);
  eax = (uint)((*(uint *)(edx + 0x40u)));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  *(uint *)(eax + 0x3cu) = (uint)(ebx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(esp + 0xe0u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(esp + 0xe8u) = (uint)(edx);
  *(uint *)(esp + 0xecu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x84u)));
  edx = (uint)((*(uint *)(eax - 0xcu)));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x114u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x118u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x11cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xe4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x118u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x128u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x130u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x98u)));
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x7cu) = (uint)(ebx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(esp + 0xe8u));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  *(double *)(esp + 0x104u) = fp[0];
  esp += 0x24u;
  ecx = (uint)((esp + 0xe0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0xecu) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(0x44u);
  fa = (*(uint *)(esp + 0x4cu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(fr);
  fa = (*(uint *)(esp + 0x2cu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(fr);
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
L_7f0ff6: ;
  esi = (uint)((*(uint *)(esp + 0x80u)));
L_7f0ffd: ;
  fp[0] = (double)(*(float *)(esp + 0x54u));
  fp[1] = (double)(*(double *)(esi));
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_7f05c3;
  goto L_7f1016;
L_7f100f: ;
  esi = (uint)((*(uint *)(esp + 0x80u)));
L_7f1016: ;
  edi = (uint)((*(uint *)(esp + 0x30u)));
L_7f101a: ;
  edx = (uint)((*(uint *)(esi + 0x8u)));
  fa = (*(uchar *)(edx)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7f10bf;
  edi = (uint)((*(uint *)(esp + 0x84u)));
  eax = (uint)(0x10u);
  fa = edi; fb = 0xfffffff0u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x5cu) = (uint)(eax);
L_7f103b: ;
  eax = (uint)((*(uint *)(edi + 0x8u)));
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esp + 0x108u) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0xcu)));
  *(uint *)(esp + 0x10cu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  *(uint *)(edi) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(edi + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(edi + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(edi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x11cu)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x120u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x70u)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  fa = (*(uint *)(esp + 0xa8u)); fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0xa8u) = (uint)(fr);
  esp += 0x24u;
  fa = edi; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = (*(uchar *)(ecx)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7f103b;
  edi = (uint)((*(uint *)(esp + 0x30u)));
L_7f10bf: ;
  fp[0] = (double)(*(double *)(esi));
  fp[1] = (double)(*(float *)(esp + 0x54u));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f11d1;
  eax = (uint)((*(uint *)(esp + 0x58u)));
  *(uint *)(esp + 0x2cu) = (uint)(0x0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  goto L_7f10e5;
L_7f10e1: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
L_7f10e5: ;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  edi = (uint)((eax + 0xcu));
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  fa = edx & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_7f1129;
  fa = edx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f1134;
  fp[0] = (double)(*(float *)(edi));
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x8u));
  *(float *)(ecx + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0xcu));
  *(float *)(ecx + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x10u));
  *(float *)(ecx + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x14u));
  *(float *)(ecx + 0x14u) = (float)fp[0];
  goto L_7f1134;
L_7f1129: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_007efa20(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x28u)));
L_7f1134: ;
  xm[0].u[0] = *(uint *)(edi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x28u));
  xm[1].u[0] = *(uint *)(edi + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x2cu));
  xm[2].u[0] = *(uint *)(edi); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x24u));
  fa = (*(uint *)(esp + 0x2cu));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(fr);
  *(uint *)(edi) = xm[2].u[0];
  *(uint *)(edi + 0x4u) = xm[0].u[0];
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[0].u[0] = *(uint *)(edi + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x34u));
  xm[1].u[0] = *(uint *)(edi + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x38u));
  xm[2].u[0] = *(uint *)(edi + 0xcu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x30u));
  eax = (uint)((*(uint *)(eax + 0x40u)));
  *(uint *)(edi + 0xcu) = xm[2].u[0];
  *(uint *)(edi + 0x10u) = xm[0].u[0];
  *(uint *)(edi + 0x14u) = xm[1].u[0];
  *(uint *)(esp + 0x28u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) goto L_7f10e1;
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_7f11c2;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f11d1;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(eax) = (uint)(ecx);
  goto L_7f11d1;
L_7f11c2: ;
  edx = (uint)((esp + 0x2cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_012f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0x30u)));
L_7f11d1: ;
  eax = (uint)((*(uint *)(edi + 0x10u)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x14u));
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x98u);
  *(uint *)(esp + 0x54u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f0598;
L_7f11f3: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f1206;
  fa = (*(uint *)(esi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f1206;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f1206: ;
  ecx = (uint)((*(uint *)(esp + 0x5f4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f0598 (13 insns) */
uint FUN_007f0598(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  fp[0] = (double)(*(float *)(esp + 0x54u));
  fp[1] = (double)(*(double *)(esi));
  fda = fp[1]; fdb = fp[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) {
  eax = FUN_007f101a(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ecx = (uint)((ebx + 0xcu));
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  ecx = (uint)(ebx);
  edx = (uint)((esp + 0x290u));
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((ebx + 0x24u));
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  ghidra_in_ebx = ebx; ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007f05c7(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x007f05c3: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f05c3() { ghidra_unimplemented("FUN_007f05c3"); return 0u; }

/* lifted from 0x007f05c7 (622 insns) */
uint FUN_007f05c7(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[106];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  stk[80] = a6;
  stk[81] = a7;
  stk[82] = a8;
  stk[83] = a9;
  stk[84] = a10;
  stk[85] = a11;
  stk[86] = a12;
  stk[87] = a13;
  stk[88] = a14;
  stk[89] = a15;
  stk[90] = a16;
  stk[91] = a17;
  stk[92] = a18;
  stk[93] = a19;
  stk[94] = a20;
  stk[95] = a21;
  stk[96] = a22;
  stk[97] = a23;
  stk[98] = a24;
  stk[99] = a25;
  stk[100] = a26;
  stk[101] = a27;
  stk[102] = a28;
  stk[103] = a29;
  stk[104] = a30;
  stk[105] = a31;
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7f1016;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x64u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(ecx);
  if ((fa == fb)) goto L_7f068e;
  eax = (uint)((*(uint *)(esp + 0x84u)));
  ecx = (uint)((*(uint *)(eax - 0xcu)));
  edx = (uint)((*(uint *)(eax - 0x10u)));
  *(uint *)(esp + 0x124u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax - 0x8u)));
  *(uint *)(esp + 0x128u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax - 0x4u)));
  *(uint *)(esp + 0x12cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(eax - 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax - 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax - 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax - 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  ecx = (uint)(esp);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x138u)));
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x13cu)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x148u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0xa8u)));
  esp += 0x24u;
  fa = eax; fb = 0xfffffff0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x84u) = (uint)(eax);
  goto L_7f0ffd;
L_7f068e: ;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  edx = (uint)((*(uint *)(edx + 0x8u)));
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_7f0c96;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edx + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f0c8e;
  xm[0].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(eax) = (uchar)(0x1u);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(ecx);
  eax = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((ecx * 8u + 0x0u));
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + edx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0x9cu) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - xm[0].f[0]);
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f08e0;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + ecx * 2u));
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)((ecx + eax * 8u + 0x6cu));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  edx = (uint)((edx + edx * 2u));
  xm[3].u[0] = *(uint *)(ecx + edx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x10u));
  xm[4].u[0] = *(uint *)(ecx + edx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(eax + 0x14u));
  xm[2].u[0] = *(uint *)(ecx + edx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[5].u[0] = *(uint *)(ecx + edx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + edx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax));
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(eax + 0x4u));
  xm[6].u[0] = *(uint *)(ecx + edx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0xcu));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((ecx + edx * 8u + 0x6cu));
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(edx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x60u));
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  *(uint *)(edi + 0x14u) = (uint)(edx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x30u)));
  ecx = (uint)((*(uint *)(eax + 0x10u)));
  xm[0].u[0] = *(uint *)(ecx + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f08e0: ;
  edx = (uint)((*(uint *)(esp + 0x64u)));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  *(uint *)(eax + 0x40u) = (uint)(ebx);
  eax = (uint)((ebx + 0x44u));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(esp + 0xdcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xf8u) = (uint)(edx);
  *(uint *)(esp + 0xf0u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(esp + 0xf4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x84u)));
  edx = (uint)((*(uint *)(ecx - 0x10u)));
  *(uint *)(esp + 0xc8u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx - 0xcu)));
  *(uint *)(esp + 0xfcu) = (uint)(eax);
  eax = (uint)((ecx - 0x10u));
  *(uint *)(esp + 0xccu) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0xd0u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0xd4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xc8u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xe0u)));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xe4u)));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xf0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(esp + 0xc0u));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  *(double *)(esp + 0x114u) = fp[0];
  esp += 0x24u;
  ecx = (uint)((esp + 0xf0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0xfcu) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  ebx = (uint)((*(uint *)(esp + 0xdcu)));
  fa = ecx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  if (((int)fa >= (int)fb)) goto L_7f100f;
  edx = (uint)((*(uint *)(esp + 0x50u)));
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  eax = (uint)((ecx + edx * 8u));
  ecx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0xc0u) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - *(float *)(esp + 0x60u));
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(edx);
  *(uint *)(ebx + 0x8u) = (uint)(ecx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f0c40;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((ecx + ecx * 2u));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  eax = (uint)((edx + edx * 2u));
  edx = (uint)((*(uint *)(esp + 0x30u)));
  xm[3].u[0] = *(uint *)(edx + ecx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(edx + eax * 8u + 0x7cu));
  xm[2].u[0] = *(uint *)(edx + ecx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(edx + ecx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(edx + eax * 8u + 0x80u));
  xm[1].u[0] = *(uint *)(edx + ecx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(edx + eax * 8u + 0x6cu));
  xm[5].u[0] = *(uint *)(edx + ecx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(edx + ecx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(edx + eax * 8u + 0x70u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(edx + eax * 8u + 0x78u));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(edx + eax * 8u + 0x74u));
  eax = (uint)((edx + eax * 8u + 0x6cu));
  ecx = (uint)((edx + ecx * 8u + 0x6cu));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(ecx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x60u));
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(ecx);
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(edi + 0x14u) = (uint)(ecx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esi) = (uint)(eax);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esi + 0x8u) = (uint)(eax);
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x44u)));
  edx = (uint)((*(uint *)(edx + 0x10u)));
  *(uint *)(esi + 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  xm[0].u[0] = *(uint *)(edx + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f0c40: ;
  ecx = (uint)((*(uint *)(esp + 0x64u)));
  fp[0] = (double)(*(float *)(esp + 0xc0u));
  eax = (uint)((ebx - 0x44u));
  *(double *)(esp + 0x68u) = fp[0];
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx + 0x40u)));
  edx = (uint)((esp + 0x68u));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(eax + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x5cu) = (uint)(ebx);
  *(uint *)(esp + 0x74u) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = (*(uint *)(esp + 0x4cu)); fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(fr);
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  fa = edi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  goto L_7f0ff6;
L_7f0c8e: ;
  edx = (uint)((*(uint *)(esp + 0x5cu)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_7f0c9f;
L_7f0c96: ;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  *(uint *)(esp + 0x58u) = (uint)(edx);
  goto L_7f0caa;
L_7f0c9f: ;
  *(uint *)(esp + 0x58u) = (uint)(eax);
  eax = (uint)((*(uint *)(eax + 0x40u)));
  edx = (uint)((*(uint *)(esp + 0x58u)));
L_7f0caa: ;
  xm[0].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(edx) = (uchar)(0x1u);
  *(uchar *)(eax) = (uchar)(0x1u);
  *(uchar *)(ebx) = (uchar)(0x0u);
  *(uint *)(ebx + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edx + 0x4u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((edx + ecx * 8u));
  edx = (uint)((*(uint *)(esp + eax * 4u + 0x130u)));
  xm[7].u[0] = *(uint *)(esp + edx * 4u + 0xa0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0xc4u) = xm[7].u[0];
  xm[7].f[0] = (float)(xm[7].f[0] - xm[0].f[0]);
  fda = xm[7].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_7f0ee0;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + ecx * 2u));
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)((ecx + eax * 8u + 0x6cu));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[7].f[0]);
  edx = (uint)((edx + edx * 2u));
  xm[3].u[0] = *(uint *)(ecx + edx * 8u + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x10u));
  xm[4].u[0] = *(uint *)(ecx + edx * 8u + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(eax + 0x14u));
  xm[2].u[0] = *(uint *)(ecx + edx * 8u + 0x6cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + edx * 8u + 0x78u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax));
  xm[5].u[0] = *(uint *)(ecx + edx * 8u + 0x70u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0xcu));
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(eax + 0x4u));
  xm[6].u[0] = *(uint *)(ecx + edx * 8u + 0x74u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((ecx + edx * 8u + 0x6cu));
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(edi) = (uint)(ecx);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(edi + 0x4u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(edi + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(edi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x50u)));
  xm[1].u[0] = *(uint *)(esp + ecx * 4u + 0xa0u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  edx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(edi + 0x14u) = (uint)(edx);
  xm[6].u[0] = *(uint *)(eax + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(edi + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(edi + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(edi));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax));
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(edi + 0x4u));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x8u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x34u)));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(esp + 0x3cu) = xm[5].u[0];
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x30u)));
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  eax = (uint)((*(uint *)(edx + 0x10u)));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi));
  *(uint *)(edi) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x4u));
  *(uint *)(edi + 0x4u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x8u));
  *(uint *)(edi + 0x8u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0xcu));
  *(uint *)(edi + 0xcu) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(edi + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x14u));
  *(uint *)(edi + 0x10u) = xm[1].u[0];
  *(uint *)(edi + 0x14u) = xm[0].u[0];
L_7f0ee0: ;
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  eax = (uint)((*(uint *)(ecx + 0x3cu)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(ebx + 0x3cu) = (uint)(eax);
  *(uint *)(eax + 0x40u) = (uint)(ebx);
  eax = (uint)((*(uint *)(edx + 0x40u)));
  *(uint *)(ebx + 0x40u) = (uint)(eax);
  *(uint *)(eax + 0x3cu) = (uint)(ebx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(esp + 0xe0u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(esp + 0xe8u) = (uint)(edx);
  *(uint *)(esp + 0xecu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x84u)));
  edx = (uint)((*(uint *)(eax - 0xcu)));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x114u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x118u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x11cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xe4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x118u)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x128u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x130u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x98u)));
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x7cu) = (uint)(ebx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  eax = AdjustHeap_7ef4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(esp + 0xe8u));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  *(double *)(esp + 0x104u) = fp[0];
  esp += 0x24u;
  ecx = (uint)((esp + 0xe0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0xecu) = (uint)(ebx);
  FUN_007efc90(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(0x44u);
  fa = (*(uint *)(esp + 0x4cu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(fr);
  fa = (*(uint *)(esp + 0x2cu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(fr);
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
L_7f0ff6: ;
  esi = (uint)((*(uint *)(esp + 0x80u)));
L_7f0ffd: ;
  fp[0] = (double)(*(float *)(esp + 0x54u));
  fp[1] = (double)(*(double *)(esi));
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_007f05c3(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  goto L_7f1016;
L_7f100f: ;
  esi = (uint)((*(uint *)(esp + 0x80u)));
L_7f1016: ;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  eax = FUN_007f101a(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x007f0c96: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f0c96() { ghidra_unimplemented("FUN_007f0c96"); return 0u; }

uint LAB_007f0c96() { ghidra_unimplemented("LAB_007f0c96"); return 0u; }

/* 0x007f101a: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f101a() { ghidra_unimplemented("FUN_007f101a"); return 0u; }

/* lifted from 0x007f1220 (278 insns) */
uint FUNCI_007f1220(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[87]; stk[87] = 0u;
  stk[88] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_0121733e)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  esp -= 0x28u;
  fr = (*(uchar *)((uint)GIMG(0x163a2acu))) & 0x1u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  if ((!(fr == 0u))) goto L_7f1271;
  fa = (*(uint *)((uint)GIMG(0x163a2acu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x163a2acu)) = (uint)(fr);
  ecx = (uint)(((uint)GIMG(0x163a29cu)));
  *(uint *)(esp + 0x3cu) = (uint)(0x0u);
  sym_0cShaderDataTint(ecx);
  *(uint *)(esp + 0x3cu) = (uint)(0xffffffffu);
L_7f1271: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = (double)(*(float *)(eax + 0x20u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(edi + 0x1cu));
  esp -= 0x10u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(float *)(esp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x1cu));
  ecx = (uint)(((uint)GIMG(0x163a29cu)));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x18u));
  *(float *)(esp) = (float)fp[0];
  FUN_0077c970(ecx, ghidra_u2f(*(uint *)esp), ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u)), ghidra_u2f(*(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(edi + 0x120u)));
  ebx = (uint)((*(uint *)(edi + 0x124u)));
  esi = (uint)((edi + 0x120u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x38u) = (uint)(eax);
  eax = (uint)FUN_00720250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  fa = ebx; fb = (*(uint *)(esp + 0x38u));
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(0xd5555555u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ebx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((eax + eax * 2u));
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esi + 0x4u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  ebx = (uint)((*(uint *)(edi + 0x138u)));
  eax = (uint)((*(uint *)(edi + 0x134u)));
  fa = edi; fb = 0x134u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(ebx);
  fa = ecx; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x44u) = (uint)(eax);
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = ebx; fb = (*(uint *)(esp + 0x44u));
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  esp += 0x18u;
  fb = (0x2u) & 31u; fa = ebx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx;
  fr = (0u - fa) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(edi + 0x4u)); fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(ebx + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(float *)(eax + 0x68u));
  fa = eax; fb = 0x68u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0xcu;
  ecx = (uint)(esp);
  *(uint *)(esp + 0x40u) = (uint)(esp);
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(ecx + 0x8u) = (float)fp[0];
  ecx = (uint)((ebx - 0xcu));
  eax = FUNCI_007efd10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  fa = eax; fb = (*(uint *)(edi));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa <= fb)) goto L_7f1372;
  edx = (uint)((*(uint *)(edi)));
  *(uint *)(esp + 0x24u) = (uint)(eax);
L_7f1360: ;
  eax = (uint)((*(uint *)(edx)));
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(esp + 0x24u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x24u) = (uint)(fr);
  ecx = (uint)((ecx + eax * 1u - 0x2u));
  if ((!(fr == 0u))) goto L_7f1360;
  edx = (uint)(0u);
  fr = 0u;
L_7f1372: ;
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  fa = edx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ecx + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x38u)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f15ce;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uchar *)(edx + 0x15u)));
  ebx = (uint)((*(uchar *)(ebx + 0x14u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  eax = (uint)((*(uchar *)(edx + 0x16u)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x163a304u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = ebx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x2cu) ? xm[0].f[0] : *(float *)(esp + 0x2cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x14148e0u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)((uint)GIMG(0x14148e0u)) ? xm[0].f[0] : *(float *)((uint)GIMG(0x14148e0u))));
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x163a308u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (edx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x2cu) ? xm[0].f[0] : *(float *)(esp + 0x2cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x14148e0u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)((uint)GIMG(0x14148e0u)) ? xm[0].f[0] : *(float *)((uint)GIMG(0x14148e0u))));
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x163a30cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(esp + 0xeu) = (uchar)((eax & 0xffu));
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x2cu) ? xm[0].f[0] : *(float *)(esp + 0x2cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x14148e0u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)((uint)GIMG(0x14148e0u)) ? xm[0].f[0] : *(float *)((uint)GIMG(0x14148e0u))));
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  *(uchar *)(esp + 0xfu) = (uchar)((eax & 0xffu));
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x28u) ? xm[0].f[0] : *(float *)(esp + 0x28u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x14148e0u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)((uint)GIMG(0x14148e0u)) ? xm[0].f[0] : *(float *)((uint)GIMG(0x14148e0u))));
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  ecx = (uint)((eax & 0xffu));
  eax = (uint)((*(uchar *)(esp + 0xeu)));
  edx = (uint)((edx & 0xffu));
  fb = (0x8u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((*(uchar *)(esp + 0xfu)));
  fb = (0x8u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x8u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  fa = edx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f1540;
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
L_7f14e0: ;
  eax = (uint)((*(uint *)(esi)));
  fa = eax; fb = (*(uint *)(esp + 0x1cu));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(ebx) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ebx + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(ebx + 0x8u) = (uint)(eax);
  *(uint *)(edx) = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(uint *)(esp + 0x1cu)); fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(fr);
  eax = (uint)((edx + eax * 1u + 0xcu));
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x28u)));
  edx = (uint)((*(uint *)(edx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x28u)));
  edx = (uint)((*(uint *)(edx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = (*(uint *)(esp + 0x20u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x20u) = (uint)(fr);
  fa = (*(uint *)(esp + 0x24u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x24u) = (uint)(fr);
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x2cu)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(fr);
  if ((!(fr == 0u))) goto L_7f14e0;
L_7f1540: ;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  fa = ecx; fb = (*(uint *)(edi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  fr = ecx & ecx;
  if ((0 || (fr == 0u))) goto L_7f15c4;
  esi = (uint)((*(uint *)(edi)));
  goto L_7f1564;
L_7f1560: ;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
L_7f1564: ;
  eax = (uint)(0x2u);
  fa = (*(uint *)(esi + edx * 4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7f15b4;
L_7f156e: ;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x1cu))) & 0xffffu);
  *(ushort *)(esi) = (ushort)((ecx & 0xffffu));
  esi = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((eax & 0xffffu));
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  ebx = (uint)((ecx + ebx * 1u - 0x1u));
  *(ushort *)(esi) = (ushort)((ebx & 0xffffu));
  esi = (uint)((*(uint *)(esp + 0x10u)));
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  *(ushort *)(esi) = (ushort)((ecx & 0xffffu));
  ecx = (uint)((*(uint *)(edi)));
  fa = (*(uint *)(esp + 0x10u)); fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + edx * 4u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7f156e;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
L_7f15b4: ;
  esi = (uint)((*(uint *)(edi)));
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + edx * 4u))) & 0xffffu);
  fa = (*(ushort *)(esp + 0x1cu)); fb = (eax & 0xffffu);
  fr = (fa + fb) & 0xffffu;
  *(ushort *)(esp + 0x1cu) = (ushort)(fr);
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_7f1560;
L_7f15c4: ;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f15ce: ;
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f15f0 (2 insns) */
uint FUN_007f15f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4723494u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f1600 (10 insns) */
uint FUN_007f1600(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f161a;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa >= fb)) goto L_7f1614;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_7f1614: ;
  *(uint *)(eax) = (uint)(0x472329bu);
L_7f161a: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f1870 (10 insns) */
uint FUN_007f1870(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f1820(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f1e60 (30 insns) */
undefined4 FUN_007f1e60(undefined4 *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(ecx);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x13ebcdcu)));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)((eax + 0x4u));
  tmp = ghidra_xchg((uint *)(edx), ecx);
  ecx = (uint)(tmp);
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14782acu)));
  *(uint *)(eax + 0x18u) = (uint)(ecx);
  *(uint *)(eax + 0x1cu) = (uint)(ecx);
  *(uint *)(eax + 0x20u) = (uint)(ecx);
  *(uint *)(eax + 0x2cu) = (uint)(ecx);
  *(uint *)(eax + 0x30u) = (uint)(ecx);
  *(uint *)(eax + 0x34u) = (uint)(ecx);
  *(uint *)(eax + 0x40u) = (uint)(ecx);
  *(uint *)(eax + 0x44u) = (uint)(ecx);
  *(uint *)(eax + 0x48u) = (uint)(ecx);
  *(uint *)(eax + 0x58u) = (uint)(ecx);
  *(uint *)(eax + 0x5cu) = (uint)(ecx);
  *(uint *)(eax + 0x60u) = (uint)(ecx);
  *(uint *)(eax + 0x6cu) = (uint)(ecx);
  *(uint *)(eax + 0x70u) = (uint)(ecx);
  *(uint *)(eax + 0x74u) = (uint)(ecx);
  *(uint *)(eax + 0x80u) = (uint)(ecx);
  *(uint *)(eax + 0x84u) = (uint)(ecx);
  *(uint *)(eax + 0x88u) = (uint)(ecx);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f1ed0 (62 insns) */
undefined4 FUN_007f1ed0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3, a3 = (uint)param_4;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414a50u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x94u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f1efe;
  ecx = (uint)(eax);
  eax = (uint)FUN_007f1e60(ecx); edx = ghidra_edx;
  esi = (uint)(eax);
  goto L_7f1f00;
L_7f1efe: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f1f00: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esi + 0xcu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ecx = (uint)(esi);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f1f4d;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(eax) = (uint)(esi);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
L_7f1f4d: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f2240 (75 insns) */
uint FUNCI_007f2240(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_01217358)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  esp -= 0xcu;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f2265;
  eax = (uint)(0x24a4f5au);
L_7f2265: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x8u) = (uint)(0x472329bu);
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  eax = (uint)(FUN_0067dcd0());
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f22a8;
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f22a8: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f2309;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_007f21d0(ecx, *(uint *)esp);
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f22f7;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f22f7: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  ghidra_fs_write(0x0u, (uint)(ecx));
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_7f2309: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f2320;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f2320: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f2374 (135 insns) [esp_unbalanced] */
uint FUN_007f2374(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  uint fc = 0u;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
L_7f2374: ;
  ebp = (uint)((*(uint *)(esp + 0x34u)));
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)(ebp);
L_7f2380: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(edx)) & 0xffu;
  if ((fa != fb)) goto L_7f23a0;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_7f239c;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(edx + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_7f23a0;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7f2380;
L_7f239c: ;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_7f23a5;
L_7f23a0: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = ecx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  ecx = (uint)(fr);
L_7f23a5: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f24dc;
  edx = (uint)((*(uint *)(edi + 0x1cu)));
  fa = edx; fb = (*(uint *)(edi + 0x18u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa < fb)) goto L_7f2374;
  goto L_7f23c4;
L_7f23c4: ;
  eax = (uint)(ebp);
  edx = (uint)((eax + 0x1u));
L_7f23d0: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_7f23d0;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)((eax + ebp * 1u));
  edi = (uint)(esi);
  fa = edi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebp = (uint)((edi + 0x1u));
  fa = ebp & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_7f240e;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebc58u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ebx = (uint)(eax);
  esp += 0x18u;
  fa = ebp; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(ebp);
  goto L_7f241b;
L_7f240e: ;
  ebx = (uint)(((uint)GIMG(0x1667bacu)));
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1667badu)));
L_7f241b: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = esi; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  esp += 0xcu;
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uchar *)(esi) = (uchar)(0x0u);
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((esp + 0x14u));
  fa = ebx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(0x0u);
  FUN_00553cc0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(0xffffffffu);
  if (((int)fa <= (int)fb)) goto L_7f2478;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f2478;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f2478: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(edi + 0x30u)));
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(edi + 0x2cu)));
  fa = edi; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(esi);
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x4u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7f24b3;
  xm[0].q[0] = xm[0].q[1] = 0;
  edx = (uint)((esp + 0x34u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_004b0a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  goto L_7f24d3;
L_7f24b3: ;
  ebp = (uint)((edx + eax * 4u));
  eax = (uint)(esi);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = esi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  esp += 0xcu;
  fa = (*(uint *)(edi + 0x4u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
L_7f24d3: ;
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
L_7f24dc: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_fs_write(0x0u, (uint)(ecx));
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x007f23a0: not lifted: code label inside a function (uses caller flags) */
uint FUN_007f23a0() { ghidra_unimplemented("FUN_007f23a0"); return 0u; }

uint LAB_007f23a0() { ghidra_unimplemented("LAB_007f23a0"); return 0u; }

/* lifted from 0x007f2960 (46 insns) */
undefined4 FUN_007f2960(undefined4 param_1, int *param_2)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ulonglong tq;
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)(0x4u);
  tq = (ulonglong)eax * (ulonglong)edx; eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr != 0u)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebc58u))); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x30u)));
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  esp += 0x28u;
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f2600(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f2a10 (16 insns) */
undefined4 FUN_007f2a10(void *this, undefined4 *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_7f2a2d;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f2a38;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fp[0] = (double)(*(float *)(ecx));
  *(float *)(eax) = (float)fp[0];
  ghidra_edx = edx; return (undefined4)eax;
L_7f2a2d: ;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_013340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_7f2a38: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f2a70 (465 insns) */
int * FUN_007f2a70(void *this, int *param_1, int param_2, int *param_3, int param_4)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3, a3 = (uint)param_4;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  stk[82] = a3;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_7f2a84;
  eax = (uint)(0u);
  fr = 0u;
L_7f2a84: ;
  fa = (*(uint *)(esp + 0x40u)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  ebp = (uint)((*(uint *)(esp + 0x34u)));
  if ((fa != fb)) goto L_7f2a9c;
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = ecx; fb = (*(uint *)(ebp + 0x0u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x40u) = (uint)(ecx);
L_7f2a9c: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x40u)) & 0xffffffffu;
  ebx = (uint)(eax);
  if (((int)fa >= (int)fb)) goto L_7f2c80;
  goto L_7f2ab0;
L_7f2ab0: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ebca0u)));
  xm[5].q[0] = xm[5].q[1] = 0;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x13ebca0u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13f89bcu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  edi = (uint)(ebx);
  fb = (0x4u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)((*(uint *)(edi + eax * 1u)));
  fa = ecx & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa > fb)) goto L_7f2c73;
  switch (ecx) {
    case 0: goto L_7f2db0;
    case 1: goto L_7f2de0;
    case 2: goto L_7f2e10;
    case 3: goto L_7f2e40;
    case 4: goto L_7f2edc;
    case 5: goto L_7f2e70;
    case 6: goto L_7f2e83;
    case 7: goto L_7f2ebe;
    case 8: goto L_7f2ebe;
    case 9: goto L_7f2c73;
    case 10: goto L_7f2e9d;
    case 11: goto L_7f2f08;
    case 12: goto L_7f2f46;
    case 13: goto L_7f2f84;
    case 14: goto L_7f2fc2;
    case 15: goto L_7f2fea;
    case 16: goto L_7f3012;
    case 17: goto L_7f2d20;
    case 18: goto L_7f2d7c;
    case 19: goto L_7f2c73;
    case 20: goto L_7f2c8c;
    case 21: goto L_7f2cd3;
    case 22: goto L_7f2c6e;
    case 23: goto L_7f2c51;
    case 24: goto L_7f2c31;
    case 25: goto L_7f2aec;
    case 26: goto L_7f2b1d;
    case 27: goto L_7f2b4f;
    case 28: goto L_7f2b74;
    case 29: goto L_7f2b99;
    case 30: goto L_7f2bc0;
    case 31: goto L_7f2be8;
    case 32: goto L_7f2c0d;
    default: ghidra_trap();
  }
L_7f2aec: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  esp -= 0x8u;
  *(double *)(esp) = fp[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[0] = (double)(floor(*(double *)esp));
  *(float *)(esp + 0x44u) = (float)fp[0];
  esp += 0x8u;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2b1d: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  esp -= 0x8u;
  *(double *)(esp) = fp[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[0] = (double)(ceil(*(double *)esp));
  *(float *)(esp + 0x44u) = (float)fp[0];
  esp += 0x8u;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2b4f: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[0] = ghidra_fsin(fp[0]);
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(float *)(esp + 0x40u) = (float)fp[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2b74: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[0] = ghidra_fcos(fp[0]);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp + 0x40u) = (float)fp[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2b99: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[0] = ghidra_ftan(fp[0]);
  fp[1] = (double)(1.0);
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(float *)(esp + 0x40u) = (float)fp[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2bc0: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[0] = ghidra_fasin(fp[0]);
  *(float *)(esp + 0x3cu) = (float)fp[0];
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2be8: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x3cu) = (float)fp[0];
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2c0d: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[1] = (double)(1.0);
  ecx = (uint)((esp + 0x3cu));
  fp[0] = ghidra_fatan2(fp[0], fp[1]);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(float *)(esp + 0x40u) = (float)fp[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2c31: ;
  edx = (uint)((*(uint *)(esi + 0x18u)));
  fa = edx; fb = (*(uint *)(esi + 0x14u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = edx & 0xfffffffcu;
  if ((fr == 0u)) goto L_7f3038;
  eax = (uint)((*(uint *)(esi + 0x18u)));
  ebx = (uint)((*(uint *)(eax - 0x4u)));
  fa = (*(uint *)(esi + 0x18u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x18u) = (uint)(fr);
  goto L_7f2c75;
L_7f2c51: ;
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x14u));
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  FUN_007f2a40(ecx, *(uint *)esp);
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  ebx = (uint)((*(uint *)(edx + edi * 1u + 0x8u)));
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  goto L_7f2c75;
L_7f2c6e: ;
  ebx = (uint)((*(uint *)(edi + eax * 1u + 0x8u)));
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
L_7f2c73: ;
L_7f2c75: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x40u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_7f2ab0;
L_7f2c80: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (int *)eax;
L_7f2c8c: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2cbf;
  fda = xm[1].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2cbf;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[4].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2cbf: ;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[5].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2cd3: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2d09;
  fda = xm[1].f[0]; fdb = xm[3].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2d09;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = xm[5].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2d09: ;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x20u) = xm[4].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2d20: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2c75;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(ebx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(edi);
L_7f2d50: ;
  fa = ebx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa >= fb)) goto L_7f2d60;
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa == fb)) goto L_7f2d60;
  fa = ecx & 0xffffffffu; fb = 0x12u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2d68;
L_7f2d60: ;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_7f2c75;
L_7f2d68: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2d70;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
L_7f2d70: ;
  fa = ecx & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2d76;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
L_7f2d76: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_7f2d50;
L_7f2d7c: ;
  edx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
L_7f2d88: ;
  fa = ebx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa >= fb)) goto L_7f2d91;
  fa = ecx & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2d99;
L_7f2d91: ;
  fr = edi & edi;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7f2c75;
L_7f2d99: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  ecx = (uint)(ebx);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((*(uint *)(ecx + eax * 1u)));
  fa = ecx & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2da8;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
L_7f2da8: ;
  fa = ecx & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa != fb)) goto L_7f2d88;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  goto L_7f2d88;
L_7f2db0: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[1].u[0] = *(uint *)(eax - 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax - 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0x20u));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2de0: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[1].u[0] = *(uint *)(eax - 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax - 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  eax = (uint)((esp + 0x24u));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2e10: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[1].u[0] = *(uint *)(eax - 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax - 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x28u));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2e40: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[1].u[0] = *(uint *)(eax - 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax - 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0x2cu));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2e70: ;
  eax = (uint)((edi + eax * 1u + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2e83: ;
  ecx = (uint)((*(uint *)(edi + eax * 1u + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x38u)));
  eax = (uint)((edx + ecx * 4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2e9d: ;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fp[0] = (double)(FUN_009360d0(ecx));
  *(float *)(esp + 0x3cu) = (float)fp[0];
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2ebe: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(edi + eax * 1u + 0x8u)));
  fp[0] = (double)(*(float *)(ecx - 0x4u));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = ecx; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(float *)(eax + edx * 4u) = (float)fp[0];
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  goto L_7f2c75;
L_7f2edc: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[0] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[1] = (double)(*(float *)(eax));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = ghidra_fpow(fp[0], fp[1]);
  *(float *)(esp + 0x34u) = (float)fp[0];
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2f08: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2f29;
  eax = (uint)(0x1u);
  goto L_7f2f2b;
L_7f2f29: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f2f2b: ;
  edx = (uint)((esp + 0x3cu));
  xm[0].f[0] = (float)(int)eax;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2f46: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2f67;
  eax = (uint)(0x1u);
  goto L_7f2f69;
L_7f2f67: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f2f69: ;
  xm[0].f[0] = (float)(int)eax;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2f84: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f2fa5;
  eax = (uint)(0x1u);
  goto L_7f2fa7;
L_7f2fa5: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f2fa7: ;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)eax;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_7f2c75;
L_7f2fc2: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax - 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f2f29;
  eax = (uint)(0x1u);
  goto L_7f2f2b;
L_7f2fea: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[1] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[2] = (double)(*(float *)(eax));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[1] = fp[2] - fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2f67;
  eax = (uint)(0x1u);
  goto L_7f2f69;
L_7f3012: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fp[1] = (double)(*(float *)(eax - 0x4u));
  fa = eax; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[2] = (double)(*(float *)(eax));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  fp[1] = fp[2] - fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f2fa5;
  eax = (uint)(0x1u);
  goto L_7f2fa7;
L_7f3038: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)((ebx + 0x1u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (int *)eax;
}

/* 0x007f2ab0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f2ab0() { ghidra_unimplemented("FUN_007f2ab0"); return 0u; }

/* 0x007f2b1d: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2b1d() { ghidra_unimplemented("FUN_007f2b1d"); return 0u; }

/* 0x007f2be8: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2be8() { ghidra_unimplemented("FUN_007f2be8"); return 0u; }

/* 0x007f2c0d: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2c0d() { ghidra_unimplemented("FUN_007f2c0d"); return 0u; }

/* 0x007f2c73: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2c73() { ghidra_unimplemented("FUN_007f2c73"); return 0u; }

/* lifted from 0x007f2c75 (10 insns) [esp_unbalanced] */
uint FUN_007f2c75(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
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
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x40u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) {
  eax = FUN_007f2ab0(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x007f2d20: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2d20() { ghidra_unimplemented("FUN_007f2d20"); return 0u; }

/* 0x007f2ebe: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_007f2ebe() { ghidra_unimplemented("FUN_007f2ebe"); return 0u; }

/* lifted from 0x007f2f29 (8 insns) */
uint FUN_007f2f29(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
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
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)((esp + 0x3cu));
  xm[0].f[0] = (float)(int)eax;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_in_ebx = ebx;
  eax = FUN_007f2c75(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_007f2f29(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_007f2f29(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* lifted from 0x007f2f67 (8 insns) */
uint FUN_007f2f67(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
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
  eax = (uint)(0u);
  fr = 0u;
  xm[0].f[0] = (float)(int)eax;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_in_ebx = ebx;
  eax = FUN_007f2c75(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_007f2f67(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_007f2f67(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* lifted from 0x007f2fa5 (8 insns) */
uint FUN_007f2fa5(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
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
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)eax;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  eax = (uint)FUN_007f2a10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_in_ebx = ebx;
  eax = FUN_007f2c75(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_007f2fa5(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_007f2fa5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* 0x007f3048: not lifted: code label inside a function (uses caller flags) */
uint FUN_007f3048() { ghidra_unimplemented("FUN_007f3048"); return 0u; }

/* 0x007f309a: not lifted: bad insn */
uint FUN_007f309a() { ghidra_unimplemented("FUN_007f309a"); return 0u; }

/* 0x007f30c2: not lifted: code label inside a function (uses caller flags) */
uint FUN_007f30c2() { ghidra_unimplemented("FUN_007f30c2"); return 0u; }

/* lifted from 0x007f30e5 (36 insns) [esp_unbalanced] */
uint FUN_007f30e5(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa | fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  if ((!(fr == 0u))) goto L_7f3144;
  *(uchar *)(esi + 0x8u) = (uchar)(0x1u);
  eax = (uint)(SP_MessageServer());
  *(uint *)(esi + 0x10u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(esi + 0x20u) = (uint)(eax);
  eax = (uint)(FUN_00957f30());
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  *(uint *)(esi + 0x24u) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = (uint)(0x2ac44c0eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = (uint)(0x2ac44c11u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = (uint)(0x2ac44ed1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = (uint)(0x2ac44ed4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f3144: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3150 (1 insns) */
uint FUN_007f3150(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = FUN_00989350(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3180 (2 insns) */
uint FUN_007f3180(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x1414b98u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3190 (2 insns) */
// upstream: UTFWin::ILayoutElement::GetProxyID (vtable_names.txt)
uint UTFWin_ILayoutElement_GetProxyID_3f3190(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4ec1b8d8u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f31a0 (3 insns) */
uint FUN_007f31a0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f31c0 (2 insns) */
uint FUN_007f31c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_0095f9a0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f31e0 (104 insns) [esp_unbalanced] */
uint FUNCI_007f31e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[386];
  ghidra_xmm xm[8];
  esp = (uint)&stk[385]; stk[385] = 0u;
  esp -= 0x4f0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)FUN_00885bd0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_7f3237;
  ecx = (uint)((esp + 0x284u));
  eax = (uint)(sym_0TextStyle(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(AddStyle(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)((uint)GIMG(0x1541f8cu)) = (uint)(eax);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
L_7f3237: ;
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f325d;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf428691u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f3274;
L_7f325d: ;
  ecx = (uint)((*(uint *)(ebx + 0x30u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f327f;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf428691u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f327f;
L_7f3274: ;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_7f3284;
L_7f327f: ;
  eax = (uint)(0xde808a42u);
L_7f3284: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f329f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xde808a42u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f329f: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(sym_0TextStyle_0820b0(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x254u) = (uint)(0x0u);
  *(uint *)(esp + 0x258u) = (uint)(0x1u);
  *(uint *)(esp + 0x284u) = xm[0].u[0];
  sym_4TextStyle(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebx + 0x30u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f32f2;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f32f2: ;
  eax = (uint)((*(uint *)(ebx + 0x3cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3310;
  edx = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u), *(uint *)(esp + 0x194u), *(uint *)(esp + 0x198u), *(uint *)(esp + 0x19cu), *(uint *)(esp + 0x1a0u), *(uint *)(esp + 0x1a4u), *(uint *)(esp + 0x1a8u), *(uint *)(esp + 0x1acu), *(uint *)(esp + 0x1b0u), *(uint *)(esp + 0x1b4u), *(uint *)(esp + 0x1b8u), *(uint *)(esp + 0x1bcu), *(uint *)(esp + 0x1c0u), *(uint *)(esp + 0x1c4u), *(uint *)(esp + 0x1c8u), *(uint *)(esp + 0x1ccu), *(uint *)(esp + 0x1d0u), *(uint *)(esp + 0x1d4u), *(uint *)(esp + 0x1d8u), *(uint *)(esp + 0x1dcu), *(uint *)(esp + 0x1e0u), *(uint *)(esp + 0x1e4u), *(uint *)(esp + 0x1e8u), *(uint *)(esp + 0x1ecu), *(uint *)(esp + 0x1f0u), *(uint *)(esp + 0x1f4u), *(uint *)(esp + 0x1f8u), *(uint *)(esp + 0x1fcu), *(uint *)(esp + 0x200u), *(uint *)(esp + 0x204u), *(uint *)(esp + 0x208u), *(uint *)(esp + 0x20cu), *(uint *)(esp + 0x210u), *(uint *)(esp + 0x214u), *(uint *)(esp + 0x218u), *(uint *)(esp + 0x21cu), *(uint *)(esp + 0x220u), *(uint *)(esp + 0x224u), *(uint *)(esp + 0x228u), *(uint *)(esp + 0x22cu), *(uint *)(esp + 0x230u), *(uint *)(esp + 0x234u), *(uint *)(esp + 0x238u), *(uint *)(esp + 0x23cu), *(uint *)(esp + 0x240u), *(uint *)(esp + 0x244u), *(uint *)(esp + 0x248u), *(uint *)(esp + 0x24cu), *(uint *)(esp + 0x250u), *(uint *)(esp + 0x254u), *(uint *)(esp + 0x258u), *(uint *)(esp + 0x25cu), *(uint *)(esp + 0x260u), *(uint *)(esp + 0x264u), *(uint *)(esp + 0x268u), *(uint *)(esp + 0x26cu), *(uint *)(esp + 0x270u), *(uint *)(esp + 0x274u), *(uint *)(esp + 0x278u), *(uint *)(esp + 0x27cu), *(uint *)(esp + 0x280u), *(uint *)(esp + 0x284u), *(uint *)(esp + 0x288u), *(uint *)(esp + 0x28cu), *(uint *)(esp + 0x290u), *(uint *)(esp + 0x294u), *(uint *)(esp + 0x298u), *(uint *)(esp + 0x29cu), *(uint *)(esp + 0x2a0u), *(uint *)(esp + 0x2a4u), *(uint *)(esp + 0x2a8u), *(uint *)(esp + 0x2acu), *(uint *)(esp + 0x2b0u), *(uint *)(esp + 0x2b4u), *(uint *)(esp + 0x2b8u), *(uint *)(esp + 0x2bcu), *(uint *)(esp + 0x2c0u), *(uint *)(esp + 0x2c4u), *(uint *)(esp + 0x2c8u), *(uint *)(esp + 0x2ccu), *(uint *)(esp + 0x2d0u), *(uint *)(esp + 0x2d4u), *(uint *)(esp + 0x2d8u), *(uint *)(esp + 0x2dcu), *(uint *)(esp + 0x2e0u), *(uint *)(esp + 0x2e4u), *(uint *)(esp + 0x2e8u), *(uint *)(esp + 0x2ecu), *(uint *)(esp + 0x2f0u), *(uint *)(esp + 0x2f4u), *(uint *)(esp + 0x2f8u), *(uint *)(esp + 0x2fcu), *(uint *)(esp + 0x300u), *(uint *)(esp + 0x304u), *(uint *)(esp + 0x308u), *(uint *)(esp + 0x30cu), *(uint *)(esp + 0x310u), *(uint *)(esp + 0x314u), *(uint *)(esp + 0x318u), *(uint *)(esp + 0x31cu), *(uint *)(esp + 0x320u), *(uint *)(esp + 0x324u), *(uint *)(esp + 0x328u), *(uint *)(esp + 0x32cu), *(uint *)(esp + 0x330u), *(uint *)(esp + 0x334u), *(uint *)(esp + 0x338u), *(uint *)(esp + 0x33cu), *(uint *)(esp + 0x340u), *(uint *)(esp + 0x344u), *(uint *)(esp + 0x348u), *(uint *)(esp + 0x34cu), *(uint *)(esp + 0x350u), *(uint *)(esp + 0x354u), *(uint *)(esp + 0x358u), *(uint *)(esp + 0x35cu), *(uint *)(esp + 0x360u), *(uint *)(esp + 0x364u), *(uint *)(esp + 0x368u), *(uint *)(esp + 0x36cu), *(uint *)(esp + 0x370u), *(uint *)(esp + 0x374u), *(uint *)(esp + 0x378u), *(uint *)(esp + 0x37cu), *(uint *)(esp + 0x380u), *(uint *)(esp + 0x384u), *(uint *)(esp + 0x388u), *(uint *)(esp + 0x38cu), *(uint *)(esp + 0x390u), *(uint *)(esp + 0x394u), *(uint *)(esp + 0x398u), *(uint *)(esp + 0x39cu), *(uint *)(esp + 0x3a0u), *(uint *)(esp + 0x3a4u), *(uint *)(esp + 0x3a8u), *(uint *)(esp + 0x3acu), *(uint *)(esp + 0x3b0u), *(uint *)(esp + 0x3b4u), *(uint *)(esp + 0x3b8u), *(uint *)(esp + 0x3bcu), *(uint *)(esp + 0x3c0u), *(uint *)(esp + 0x3c4u), *(uint *)(esp + 0x3c8u), *(uint *)(esp + 0x3ccu), *(uint *)(esp + 0x3d0u), *(uint *)(esp + 0x3d4u), *(uint *)(esp + 0x3d8u), *(uint *)(esp + 0x3dcu), *(uint *)(esp + 0x3e0u), *(uint *)(esp + 0x3e4u), *(uint *)(esp + 0x3e8u), *(uint *)(esp + 0x3ecu), *(uint *)(esp + 0x3f0u), *(uint *)(esp + 0x3f4u), *(uint *)(esp + 0x3f8u), *(uint *)(esp + 0x3fcu), *(uint *)(esp + 0x400u), *(uint *)(esp + 0x404u), *(uint *)(esp + 0x408u), *(uint *)(esp + 0x40cu), *(uint *)(esp + 0x410u), *(uint *)(esp + 0x414u), *(uint *)(esp + 0x418u), *(uint *)(esp + 0x41cu), *(uint *)(esp + 0x420u), *(uint *)(esp + 0x424u), *(uint *)(esp + 0x428u), *(uint *)(esp + 0x42cu), *(uint *)(esp + 0x430u), *(uint *)(esp + 0x434u), *(uint *)(esp + 0x438u), *(uint *)(esp + 0x43cu), *(uint *)(esp + 0x440u), *(uint *)(esp + 0x444u), *(uint *)(esp + 0x448u), *(uint *)(esp + 0x44cu), *(uint *)(esp + 0x450u), *(uint *)(esp + 0x454u), *(uint *)(esp + 0x458u), *(uint *)(esp + 0x45cu), *(uint *)(esp + 0x460u), *(uint *)(esp + 0x464u), *(uint *)(esp + 0x468u), *(uint *)(esp + 0x46cu), *(uint *)(esp + 0x470u), *(uint *)(esp + 0x474u), *(uint *)(esp + 0x478u), *(uint *)(esp + 0x47cu), *(uint *)(esp + 0x480u), *(uint *)(esp + 0x484u), *(uint *)(esp + 0x488u), *(uint *)(esp + 0x48cu), *(uint *)(esp + 0x490u), *(uint *)(esp + 0x494u), *(uint *)(esp + 0x498u), *(uint *)(esp + 0x49cu), *(uint *)(esp + 0x4a0u), *(uint *)(esp + 0x4a4u), *(uint *)(esp + 0x4a8u), *(uint *)(esp + 0x4acu), *(uint *)(esp + 0x4b0u), *(uint *)(esp + 0x4b4u), *(uint *)(esp + 0x4b8u), *(uint *)(esp + 0x4bcu), *(uint *)(esp + 0x4c0u), *(uint *)(esp + 0x4c4u), *(uint *)(esp + 0x4c8u), *(uint *)(esp + 0x4ccu), *(uint *)(esp + 0x4d0u), *(uint *)(esp + 0x4d4u), *(uint *)(esp + 0x4d8u), *(uint *)(esp + 0x4dcu), *(uint *)(esp + 0x4e0u), *(uint *)(esp + 0x4e4u), *(uint *)(esp + 0x4e8u), *(uint *)(esp + 0x4ecu)));
L_7f3310: ;
  esp += 0x4f0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f325d (59 insns) [esp_unbalanced] */
uint FUN_007f325d(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[99];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  stk[96] = a29;
  stk[97] = a30;
  stk[98] = a31;
  ecx = (uint)((*(uint *)(ebx + 0x30u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f327f;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf428691u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f327f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_7f3284;
L_7f327f: ;
  eax = (uint)(0xde808a42u);
L_7f3284: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f329f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xde808a42u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f329f: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(sym_0TextStyle_0820b0(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x254u) = (uint)(0x0u);
  *(uint *)(esp + 0x258u) = (uint)(0x1u);
  *(uint *)(esp + 0x284u) = xm[0].u[0];
  sym_4TextStyle(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebx + 0x30u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f32f2;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f32f2: ;
  eax = (uint)((*(uint *)(ebx + 0x3cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3310;
  edx = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u), *(uint *)(esp + 0x194u), *(uint *)(esp + 0x198u), *(uint *)(esp + 0x19cu), *(uint *)(esp + 0x1a0u), *(uint *)(esp + 0x1a4u), *(uint *)(esp + 0x1a8u), *(uint *)(esp + 0x1acu), *(uint *)(esp + 0x1b0u), *(uint *)(esp + 0x1b4u), *(uint *)(esp + 0x1b8u), *(uint *)(esp + 0x1bcu), *(uint *)(esp + 0x1c0u), *(uint *)(esp + 0x1c4u), *(uint *)(esp + 0x1c8u), *(uint *)(esp + 0x1ccu), *(uint *)(esp + 0x1d0u), *(uint *)(esp + 0x1d4u), *(uint *)(esp + 0x1d8u), *(uint *)(esp + 0x1dcu), *(uint *)(esp + 0x1e0u), *(uint *)(esp + 0x1e4u), *(uint *)(esp + 0x1e8u), *(uint *)(esp + 0x1ecu), *(uint *)(esp + 0x1f0u), *(uint *)(esp + 0x1f4u), *(uint *)(esp + 0x1f8u), *(uint *)(esp + 0x1fcu), *(uint *)(esp + 0x200u), *(uint *)(esp + 0x204u), *(uint *)(esp + 0x208u), *(uint *)(esp + 0x20cu), *(uint *)(esp + 0x210u), *(uint *)(esp + 0x214u), *(uint *)(esp + 0x218u), *(uint *)(esp + 0x21cu), *(uint *)(esp + 0x220u), *(uint *)(esp + 0x224u), *(uint *)(esp + 0x228u), *(uint *)(esp + 0x22cu), *(uint *)(esp + 0x230u), *(uint *)(esp + 0x234u), *(uint *)(esp + 0x238u), *(uint *)(esp + 0x23cu), *(uint *)(esp + 0x240u), *(uint *)(esp + 0x244u), *(uint *)(esp + 0x248u), *(uint *)(esp + 0x24cu), *(uint *)(esp + 0x250u), *(uint *)(esp + 0x254u), *(uint *)(esp + 0x258u), *(uint *)(esp + 0x25cu), *(uint *)(esp + 0x260u), *(uint *)(esp + 0x264u), *(uint *)(esp + 0x268u), *(uint *)(esp + 0x26cu), *(uint *)(esp + 0x270u), *(uint *)(esp + 0x274u), *(uint *)(esp + 0x278u), *(uint *)(esp + 0x27cu), *(uint *)(esp + 0x280u), *(uint *)(esp + 0x284u), *(uint *)(esp + 0x288u), *(uint *)(esp + 0x28cu), *(uint *)(esp + 0x290u), *(uint *)(esp + 0x294u), *(uint *)(esp + 0x298u), *(uint *)(esp + 0x29cu), *(uint *)(esp + 0x2a0u), *(uint *)(esp + 0x2a4u), *(uint *)(esp + 0x2a8u), *(uint *)(esp + 0x2acu), *(uint *)(esp + 0x2b0u), *(uint *)(esp + 0x2b4u), *(uint *)(esp + 0x2b8u), *(uint *)(esp + 0x2bcu), *(uint *)(esp + 0x2c0u), *(uint *)(esp + 0x2c4u), *(uint *)(esp + 0x2c8u), *(uint *)(esp + 0x2ccu), *(uint *)(esp + 0x2d0u), *(uint *)(esp + 0x2d4u), *(uint *)(esp + 0x2d8u), *(uint *)(esp + 0x2dcu), *(uint *)(esp + 0x2e0u), *(uint *)(esp + 0x2e4u), *(uint *)(esp + 0x2e8u), *(uint *)(esp + 0x2ecu), *(uint *)(esp + 0x2f0u), *(uint *)(esp + 0x2f4u), *(uint *)(esp + 0x2f8u), *(uint *)(esp + 0x2fcu), *(uint *)(esp + 0x300u), *(uint *)(esp + 0x304u), *(uint *)(esp + 0x308u), *(uint *)(esp + 0x30cu), *(uint *)(esp + 0x310u), *(uint *)(esp + 0x314u), *(uint *)(esp + 0x318u), *(uint *)(esp + 0x31cu), *(uint *)(esp + 0x320u), *(uint *)(esp + 0x324u), *(uint *)(esp + 0x328u), *(uint *)(esp + 0x32cu), *(uint *)(esp + 0x330u), *(uint *)(esp + 0x334u), *(uint *)(esp + 0x338u), *(uint *)(esp + 0x33cu), *(uint *)(esp + 0x340u), *(uint *)(esp + 0x344u), *(uint *)(esp + 0x348u), *(uint *)(esp + 0x34cu), *(uint *)(esp + 0x350u), *(uint *)(esp + 0x354u), *(uint *)(esp + 0x358u), *(uint *)(esp + 0x35cu), *(uint *)(esp + 0x360u), *(uint *)(esp + 0x364u), *(uint *)(esp + 0x368u), *(uint *)(esp + 0x36cu), *(uint *)(esp + 0x370u), *(uint *)(esp + 0x374u), *(uint *)(esp + 0x378u), *(uint *)(esp + 0x37cu), *(uint *)(esp + 0x380u), *(uint *)(esp + 0x384u), *(uint *)(esp + 0x388u), *(uint *)(esp + 0x38cu), *(uint *)(esp + 0x390u), *(uint *)(esp + 0x394u), *(uint *)(esp + 0x398u), *(uint *)(esp + 0x39cu), *(uint *)(esp + 0x3a0u), *(uint *)(esp + 0x3a4u), *(uint *)(esp + 0x3a8u), *(uint *)(esp + 0x3acu), *(uint *)(esp + 0x3b0u), *(uint *)(esp + 0x3b4u), *(uint *)(esp + 0x3b8u), *(uint *)(esp + 0x3bcu), *(uint *)(esp + 0x3c0u), *(uint *)(esp + 0x3c4u), *(uint *)(esp + 0x3c8u), *(uint *)(esp + 0x3ccu), *(uint *)(esp + 0x3d0u), *(uint *)(esp + 0x3d4u), *(uint *)(esp + 0x3d8u), *(uint *)(esp + 0x3dcu), *(uint *)(esp + 0x3e0u), *(uint *)(esp + 0x3e4u), *(uint *)(esp + 0x3e8u), *(uint *)(esp + 0x3ecu), *(uint *)(esp + 0x3f0u), *(uint *)(esp + 0x3f4u), *(uint *)(esp + 0x3f8u), *(uint *)(esp + 0x3fcu), *(uint *)(esp + 0x400u), *(uint *)(esp + 0x404u), *(uint *)(esp + 0x408u), *(uint *)(esp + 0x40cu), *(uint *)(esp + 0x410u), *(uint *)(esp + 0x414u), *(uint *)(esp + 0x418u), *(uint *)(esp + 0x41cu), *(uint *)(esp + 0x420u), *(uint *)(esp + 0x424u), *(uint *)(esp + 0x428u), *(uint *)(esp + 0x42cu), *(uint *)(esp + 0x430u), *(uint *)(esp + 0x434u), *(uint *)(esp + 0x438u), *(uint *)(esp + 0x43cu), *(uint *)(esp + 0x440u), *(uint *)(esp + 0x444u), *(uint *)(esp + 0x448u), *(uint *)(esp + 0x44cu), *(uint *)(esp + 0x450u), *(uint *)(esp + 0x454u), *(uint *)(esp + 0x458u), *(uint *)(esp + 0x45cu), *(uint *)(esp + 0x460u), *(uint *)(esp + 0x464u), *(uint *)(esp + 0x468u), *(uint *)(esp + 0x46cu), *(uint *)(esp + 0x470u), *(uint *)(esp + 0x474u), *(uint *)(esp + 0x478u), *(uint *)(esp + 0x47cu), *(uint *)(esp + 0x480u), *(uint *)(esp + 0x484u), *(uint *)(esp + 0x488u), *(uint *)(esp + 0x48cu), *(uint *)(esp + 0x490u), *(uint *)(esp + 0x494u), *(uint *)(esp + 0x498u), *(uint *)(esp + 0x49cu), *(uint *)(esp + 0x4a0u), *(uint *)(esp + 0x4a4u), *(uint *)(esp + 0x4a8u), *(uint *)(esp + 0x4acu), *(uint *)(esp + 0x4b0u), *(uint *)(esp + 0x4b4u), *(uint *)(esp + 0x4b8u), *(uint *)(esp + 0x4bcu), *(uint *)(esp + 0x4c0u), *(uint *)(esp + 0x4c4u), *(uint *)(esp + 0x4c8u), *(uint *)(esp + 0x4ccu), *(uint *)(esp + 0x4d0u), *(uint *)(esp + 0x4d4u), *(uint *)(esp + 0x4d8u), *(uint *)(esp + 0x4dcu), *(uint *)(esp + 0x4e0u), *(uint *)(esp + 0x4e4u), *(uint *)(esp + 0x4e8u), *(uint *)(esp + 0x4ecu)));
L_7f3310: ;
  esp += 0x4f0u;
  ghidra_edx = edx; return eax;
}

uint LAB_007f325d(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31) { return FUN_007f325d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31); }

/* lifted from 0x007f3274 (49 insns) [esp_unbalanced] */
uint FUN_007f3274(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[99];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  stk[96] = a29;
  stk[97] = a30;
  stk[98] = a31;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_7f3284;
L_7f3284: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f329f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xde808a42u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f329f: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(sym_0TextStyle_0820b0(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x254u) = (uint)(0x0u);
  *(uint *)(esp + 0x258u) = (uint)(0x1u);
  *(uint *)(esp + 0x284u) = xm[0].u[0];
  sym_4TextStyle(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebx + 0x30u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f32f2;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f32f2: ;
  eax = (uint)((*(uint *)(ebx + 0x3cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3310;
  edx = (uint)((*(uint *)((uint)GIMG(0x1541f8cu))));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u), *(uint *)(esp + 0x194u), *(uint *)(esp + 0x198u), *(uint *)(esp + 0x19cu), *(uint *)(esp + 0x1a0u), *(uint *)(esp + 0x1a4u), *(uint *)(esp + 0x1a8u), *(uint *)(esp + 0x1acu), *(uint *)(esp + 0x1b0u), *(uint *)(esp + 0x1b4u), *(uint *)(esp + 0x1b8u), *(uint *)(esp + 0x1bcu), *(uint *)(esp + 0x1c0u), *(uint *)(esp + 0x1c4u), *(uint *)(esp + 0x1c8u), *(uint *)(esp + 0x1ccu), *(uint *)(esp + 0x1d0u), *(uint *)(esp + 0x1d4u), *(uint *)(esp + 0x1d8u), *(uint *)(esp + 0x1dcu), *(uint *)(esp + 0x1e0u), *(uint *)(esp + 0x1e4u), *(uint *)(esp + 0x1e8u), *(uint *)(esp + 0x1ecu), *(uint *)(esp + 0x1f0u), *(uint *)(esp + 0x1f4u), *(uint *)(esp + 0x1f8u), *(uint *)(esp + 0x1fcu), *(uint *)(esp + 0x200u), *(uint *)(esp + 0x204u), *(uint *)(esp + 0x208u), *(uint *)(esp + 0x20cu), *(uint *)(esp + 0x210u), *(uint *)(esp + 0x214u), *(uint *)(esp + 0x218u), *(uint *)(esp + 0x21cu), *(uint *)(esp + 0x220u), *(uint *)(esp + 0x224u), *(uint *)(esp + 0x228u), *(uint *)(esp + 0x22cu), *(uint *)(esp + 0x230u), *(uint *)(esp + 0x234u), *(uint *)(esp + 0x238u), *(uint *)(esp + 0x23cu), *(uint *)(esp + 0x240u), *(uint *)(esp + 0x244u), *(uint *)(esp + 0x248u), *(uint *)(esp + 0x24cu), *(uint *)(esp + 0x250u), *(uint *)(esp + 0x254u), *(uint *)(esp + 0x258u), *(uint *)(esp + 0x25cu), *(uint *)(esp + 0x260u), *(uint *)(esp + 0x264u), *(uint *)(esp + 0x268u), *(uint *)(esp + 0x26cu), *(uint *)(esp + 0x270u), *(uint *)(esp + 0x274u), *(uint *)(esp + 0x278u), *(uint *)(esp + 0x27cu), *(uint *)(esp + 0x280u), *(uint *)(esp + 0x284u), *(uint *)(esp + 0x288u), *(uint *)(esp + 0x28cu), *(uint *)(esp + 0x290u), *(uint *)(esp + 0x294u), *(uint *)(esp + 0x298u), *(uint *)(esp + 0x29cu), *(uint *)(esp + 0x2a0u), *(uint *)(esp + 0x2a4u), *(uint *)(esp + 0x2a8u), *(uint *)(esp + 0x2acu), *(uint *)(esp + 0x2b0u), *(uint *)(esp + 0x2b4u), *(uint *)(esp + 0x2b8u), *(uint *)(esp + 0x2bcu), *(uint *)(esp + 0x2c0u), *(uint *)(esp + 0x2c4u), *(uint *)(esp + 0x2c8u), *(uint *)(esp + 0x2ccu), *(uint *)(esp + 0x2d0u), *(uint *)(esp + 0x2d4u), *(uint *)(esp + 0x2d8u), *(uint *)(esp + 0x2dcu), *(uint *)(esp + 0x2e0u), *(uint *)(esp + 0x2e4u), *(uint *)(esp + 0x2e8u), *(uint *)(esp + 0x2ecu), *(uint *)(esp + 0x2f0u), *(uint *)(esp + 0x2f4u), *(uint *)(esp + 0x2f8u), *(uint *)(esp + 0x2fcu), *(uint *)(esp + 0x300u), *(uint *)(esp + 0x304u), *(uint *)(esp + 0x308u), *(uint *)(esp + 0x30cu), *(uint *)(esp + 0x310u), *(uint *)(esp + 0x314u), *(uint *)(esp + 0x318u), *(uint *)(esp + 0x31cu), *(uint *)(esp + 0x320u), *(uint *)(esp + 0x324u), *(uint *)(esp + 0x328u), *(uint *)(esp + 0x32cu), *(uint *)(esp + 0x330u), *(uint *)(esp + 0x334u), *(uint *)(esp + 0x338u), *(uint *)(esp + 0x33cu), *(uint *)(esp + 0x340u), *(uint *)(esp + 0x344u), *(uint *)(esp + 0x348u), *(uint *)(esp + 0x34cu), *(uint *)(esp + 0x350u), *(uint *)(esp + 0x354u), *(uint *)(esp + 0x358u), *(uint *)(esp + 0x35cu), *(uint *)(esp + 0x360u), *(uint *)(esp + 0x364u), *(uint *)(esp + 0x368u), *(uint *)(esp + 0x36cu), *(uint *)(esp + 0x370u), *(uint *)(esp + 0x374u), *(uint *)(esp + 0x378u), *(uint *)(esp + 0x37cu), *(uint *)(esp + 0x380u), *(uint *)(esp + 0x384u), *(uint *)(esp + 0x388u), *(uint *)(esp + 0x38cu), *(uint *)(esp + 0x390u), *(uint *)(esp + 0x394u), *(uint *)(esp + 0x398u), *(uint *)(esp + 0x39cu), *(uint *)(esp + 0x3a0u), *(uint *)(esp + 0x3a4u), *(uint *)(esp + 0x3a8u), *(uint *)(esp + 0x3acu), *(uint *)(esp + 0x3b0u), *(uint *)(esp + 0x3b4u), *(uint *)(esp + 0x3b8u), *(uint *)(esp + 0x3bcu), *(uint *)(esp + 0x3c0u), *(uint *)(esp + 0x3c4u), *(uint *)(esp + 0x3c8u), *(uint *)(esp + 0x3ccu), *(uint *)(esp + 0x3d0u), *(uint *)(esp + 0x3d4u), *(uint *)(esp + 0x3d8u), *(uint *)(esp + 0x3dcu), *(uint *)(esp + 0x3e0u), *(uint *)(esp + 0x3e4u), *(uint *)(esp + 0x3e8u), *(uint *)(esp + 0x3ecu), *(uint *)(esp + 0x3f0u), *(uint *)(esp + 0x3f4u), *(uint *)(esp + 0x3f8u), *(uint *)(esp + 0x3fcu), *(uint *)(esp + 0x400u), *(uint *)(esp + 0x404u), *(uint *)(esp + 0x408u), *(uint *)(esp + 0x40cu), *(uint *)(esp + 0x410u), *(uint *)(esp + 0x414u), *(uint *)(esp + 0x418u), *(uint *)(esp + 0x41cu), *(uint *)(esp + 0x420u), *(uint *)(esp + 0x424u), *(uint *)(esp + 0x428u), *(uint *)(esp + 0x42cu), *(uint *)(esp + 0x430u), *(uint *)(esp + 0x434u), *(uint *)(esp + 0x438u), *(uint *)(esp + 0x43cu), *(uint *)(esp + 0x440u), *(uint *)(esp + 0x444u), *(uint *)(esp + 0x448u), *(uint *)(esp + 0x44cu), *(uint *)(esp + 0x450u), *(uint *)(esp + 0x454u), *(uint *)(esp + 0x458u), *(uint *)(esp + 0x45cu), *(uint *)(esp + 0x460u), *(uint *)(esp + 0x464u), *(uint *)(esp + 0x468u), *(uint *)(esp + 0x46cu), *(uint *)(esp + 0x470u), *(uint *)(esp + 0x474u), *(uint *)(esp + 0x478u), *(uint *)(esp + 0x47cu), *(uint *)(esp + 0x480u), *(uint *)(esp + 0x484u), *(uint *)(esp + 0x488u), *(uint *)(esp + 0x48cu), *(uint *)(esp + 0x490u), *(uint *)(esp + 0x494u), *(uint *)(esp + 0x498u), *(uint *)(esp + 0x49cu), *(uint *)(esp + 0x4a0u), *(uint *)(esp + 0x4a4u), *(uint *)(esp + 0x4a8u), *(uint *)(esp + 0x4acu), *(uint *)(esp + 0x4b0u), *(uint *)(esp + 0x4b4u), *(uint *)(esp + 0x4b8u), *(uint *)(esp + 0x4bcu), *(uint *)(esp + 0x4c0u), *(uint *)(esp + 0x4c4u), *(uint *)(esp + 0x4c8u), *(uint *)(esp + 0x4ccu), *(uint *)(esp + 0x4d0u), *(uint *)(esp + 0x4d4u), *(uint *)(esp + 0x4d8u), *(uint *)(esp + 0x4dcu), *(uint *)(esp + 0x4e0u), *(uint *)(esp + 0x4e4u), *(uint *)(esp + 0x4e8u), *(uint *)(esp + 0x4ecu)));
L_7f3310: ;
  esp += 0x4f0u;
  ghidra_edx = edx; return eax;
}

uint LAB_007f3274(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31) { return FUN_007f3274(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31); }

/* lifted from 0x007f33d0 (175 insns) */
uint FUNCI_007f33d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x660u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa != fb)) goto L_7f35c0;
  *(uchar *)(esi + 0x660u) = (uchar)(0x1u);
  *(uchar *)(esi + 0x600u) = (uchar)(0x1u);
  eax = (uint)(FUN_0098cc70(ecx));
  eax = (uint)((*(uint *)(esi + 0xc0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00885bd0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  edi = (uint)((esi + 0x4u));
  *(uint *)(esi + 0x6b8u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f344d;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f344d;
  ebx = (uint)((eax - 0x4u));
  goto L_7f344f;
L_7f344d: ;
  ebx = (uint)(0u);
  fr = 0u;
L_7f344f: ;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_7f347e;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f346d;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
L_7f346d: ;
  *(uint *)(esi + 0x688u) = (uint)(ebx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f347e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f347e: ;
  fa = (*(uint *)(esi + 0x688u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f354d;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f34aa;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf428691u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f34aa;
  ebp = (uint)((eax - 0x20cu));
  goto L_7f34ac;
L_7f34aa: ;
  ebp = (uint)(0u);
  fr = 0u;
L_7f34ac: ;
  ebx = (uint)((*(uint *)(esi + 0x68cu)));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f34d6;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f34c3;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34c3: ;
  *(uint *)(esi + 0x68cu) = (uint)(ebp);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f34d6;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34d6: ;
  eax = (uint)((*(uint *)(esi + 0x68cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f3507;
  *(uchar *)(esi + 0x660u) = (uchar)((eax & 0xffu));
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f34fd;
  *(uint *)(esi + 0x688u) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34fd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f3507: ;
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi + 0x20cu)));
  edx = (uint)((*(uint *)(edx + 0x44u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  *(uchar *)(esp + 0x10u) = (uchar)((ebx & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((esi + 0x20cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_7f354d;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f354d: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x8cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(SP_MessageServer());
  *(uint *)(esi + 0x65cu) = (uint)(eax);
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x2ac44c14u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x658u));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2ac44c1au); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2ac44c1bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f35c0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007f344d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f344d() { ghidra_unimplemented("FUN_007f344d"); return 0u; }

uint LAB_007f344d() { ghidra_unimplemented("LAB_007f344d"); return 0u; }

/* lifted from 0x007f34aa (102 insns) [esp_unbalanced] */
uint FUN_007f34aa(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  ebp = (uint)(0u);
  fr = 0u;
  ebx = (uint)((*(uint *)(esi + 0x68cu)));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f34d6;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f34c3;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34c3: ;
  *(uint *)(esi + 0x68cu) = (uint)(ebp);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f34d6;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34d6: ;
  eax = (uint)((*(uint *)(esi + 0x68cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f3507;
  *(uchar *)(esi + 0x660u) = (uchar)((eax & 0xffu));
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f34fd;
  *(uint *)(esi + 0x688u) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f34fd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f3507: ;
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi + 0x20cu)));
  edx = (uint)((*(uint *)(edx + 0x44u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  *(uchar *)(esp + 0x10u) = (uchar)((ebx & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((esi + 0x20cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_7f354d;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f354d: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x8cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(SP_MessageServer());
  *(uint *)(esi + 0x65cu) = (uint)(eax);
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x2ac44c14u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x658u));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2ac44c1au); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2ac44c1bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007f34aa(uint a0, uint a1, uint a2, uint a3) { return FUN_007f34aa(a0, a1, a2, a3); }

/* lifted from 0x007f35c0 (7 insns) [esp_unbalanced] */
uint FUN_007f35c0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007f35c0(uint a0) { return FUN_007f35c0(a0); }

/* lifted from 0x007f364a (42 insns) */
uint FUN_007f364a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f3665;
  *(uint *)(esi + 0x688u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3665: ;
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f3680;
  *(uint *)(esi + 0x68cu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3680: ;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(0xffffd8f1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2ac44c14u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x658u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(0xffffd8f1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2ac44c1au); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esi + 0x65cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(0xffffd8f1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2ac44c1bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x660u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)FUN_0098c520(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_007f364a(void) { return FUN_007f364a(); }

/* lifted from 0x007f36d7 (3 insns) */
uint FUN_007f36d7(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)FUN_0098c520(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_007f36d7(void) { return FUN_007f36d7(); }

/* lifted from 0x007f36e0 (31 insns) */
uint FUN_007f36e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x2ac44c14u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f372f;
  fa = eax; fb = 0x6u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f370e;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_7f374b;
  eax = (uint)((*(uint *)(ecx - 0x658u)));
  edx = (uint)((*(uint *)(eax + 0x8cu)));
  fa = ecx; fb = 0xfffff9a8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_7f370e: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ecx - 0x658u)));
  edx = (uint)((*(uint *)(edx + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x98u)));
  fa = ecx; fb = 0xfffff9a8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_7f372f: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx - 0x658u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(edx + 0x94u)));
  fa = ecx; fb = 0xfffff9a8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f374b: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3750 (218 insns) */
uint FUNCI_007f3750(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[86]; stk[86] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x688u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3936;
  eax = (uint)((*(uint *)(esi + 0x68cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3936;
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3936;
  eax = (uint)((*(uint *)(esi + 0x68cu)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esi + 0x68cu)));
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x88u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0098e3a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x688u)));
  ecx = (uint)((eax + 0x4u));
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0xc0u)));
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi + 0x20cu)));
  edx = (uint)((*(uint *)(edx + 0x28u)));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esi + 0x20cu));
  eax = (uint)((esp + 0x14u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = FUNCI_0095fba0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edi = (uint)(eax);
  ecx = (uint)(0u);
  fr = 0u;
  eax = (uint)(0x5757u);
  *(ushort *)(esp + 0x8u) = (ushort)((eax & 0xffffu));
  eax = (uint)((*(uint *)(esi + 0xb4u)));
  *(ushort *)(esp + 0xau) = (ushort)((ecx & 0xffffu));
  ecx = (uint)((*(uint *)(esi + 0xb0u)));
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f387b;
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_7f3884;
L_7f387b: ;
  ecx = (uint)((esp + 0x8u));
  eax = (uint)(0x2u);
L_7f3884: ;
  edx = (uint)((*(uint *)(esi + 0x6b8u)));
  fp[0] = (double)(*(float *)(esi + 0x224u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esi + 0x220u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = EA_Text_Typesetter_LayoutLine(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  ecx = (uint)(edi);
  eax = (uint)(GetLineLayout(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0xa4u));
  xm[3].u[0] = *(uint *)(esi + 0x224u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + 0x228u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0x98u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esi + 0x22cu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esi + 0x220u));
  xm[2].u[0] = *(uint *)(esp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fa = eax; fb = 0x90u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  xm[2].f[0] = (float)(xm[2].f[0] - xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)((esp + 0x34u));
  *(uint *)(esp + 0x34u) = xm[3].u[0];
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[0].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x40u) = xm[3].u[0];
  *(uint *)(esp + 0x44u) = xm[2].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7f3953;
L_7f3936: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x70u)));
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7f3953: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  xm[5].u[0] = *(uint *)(eax + 0x4u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[5].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[2].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esp + 0x30u) = xm[3].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f39e7;
  xm[1] = xm[4];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f39e7: ;
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f39f7;
  xm[5] = xm[4];
  *(uint *)(esp + 0x28u) = xm[5].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f39f7: ;
  xm[7].u[0] = *(uint *)(esp + 0xcu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[7].f[0];
  xm[6].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f3a31;
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[6].u[k_]; }
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0x24u) = xm[7].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f3a31: ;
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[1].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f3a63;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[6].u[k_]; }
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] + xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  goto L_7f3a67;
L_7f3a63: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f3a75;
L_7f3a67: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f3a75: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3936 (99 insns) [esp_unbalanced] */
uint FUN_007f3936(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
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
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x70u)));
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  xm[5].u[0] = *(uint *)(eax + 0x4u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[5].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[2].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esp + 0x30u) = xm[3].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f39e7;
  xm[1] = xm[4];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f39e7: ;
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f39f7;
  xm[5] = xm[4];
  *(uint *)(esp + 0x28u) = xm[5].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f39f7: ;
  xm[7].u[0] = *(uint *)(esp + 0xcu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[7].f[0];
  xm[6].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f3a31;
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[6].u[k_]; }
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0x24u) = xm[7].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f3a31: ;
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[1].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f3a63;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[6].u[k_]; }
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] + xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  goto L_7f3a67;
L_7f3a63: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f3a75;
L_7f3a67: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f3a75: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

uint LAB_007f3936(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11) { return FUN_007f3936(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); }

/* lifted from 0x007f3a75 (8 insns) [esp_unbalanced] */
uint FUN_007f3a75(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

uint LAB_007f3a75(void) { return FUN_007f3a75(); }

/* lifted from 0x007f3be0 (14 insns) */
uint FUN_007f3be0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f3c05;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x20cu));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00989a20(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_7f3c05: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3c70 (7 insns) */
uint FUN_007f3c70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x9fedbcdbu & 0xffffffffu;
  if ((fa != fb)) goto L_7f3c80;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_7f3c80: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(EA_UTFWin_Window_AsInterface(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3c90 (2 insns) */
uint FUN_007f3c90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f46f0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3ca0 (2 insns) */
uint FUN_007f3ca0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f3c70(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3cb0 (2 insns) */
uint FUN_007f3cb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f46f0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3cc0 (27 insns) */
uint FUNCI_007f3cc0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1414ce0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1414bc0u)));
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x1414bb4u)));
  ecx = (uint)((*(uint *)(esi + 0x240u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f3ceb;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3ceb: ;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f3cfc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3cfc: ;
  ecx = (uint)((*(uint *)(esi + 0x234u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f3d0d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3d0d: ;
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x13eb394u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00962740(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f3d20 (277 insns) */
uint FUNCI_007f3d20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x214u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7f4080;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x4u));
  ecx = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uchar *)(esi + 0x214u) = (uchar)(0x1u);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3d94;
  ebx = (uint)((eax - 0x4u));
  goto L_7f3d96;
L_7f3d94: ;
  ebx = (uint)(0u);
  fr = 0u;
L_7f3d96: ;
  ebp = (uint)((*(uint *)(esi + 0x234u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f3dc0;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f3dac;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3dac: ;
  *(uint *)(esi + 0x234u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f3dc0;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3dc0: ;
  eax = (uint)((*(uint *)(esi + 0x234u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3de3;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  fp[1] = (double)(*(float *)(eax + 0xcu));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[1];
  goto L_7f3df0;
L_7f3de3: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x140c6e8u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
L_7f3df0: ;
  edx = (uint)((*(uint *)(edi)));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((*(uint *)(edx + 0x70u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(0x80808080u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b1fbf0());
  ecx = (uint)((*(uint *)(esi + 0xc0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00885bd0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00894670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x23cu) = (uint)(eax);
  eax = (uint)(GetFontServer(*(uint *)esp));
  ecx = (uint)((*(uint *)(esi + 0x23cu)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x1cu)));
  esp += 0x4u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  ebp = (uint)((*(uint *)(esi + 0x240u)));
  ebx = (uint)(eax);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f3e88;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f3e74;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3e74: ;
  *(uint *)(esi + 0x240u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f3e88;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3e88: ;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414d74u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa90u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f3eb1;
  ecx = (uint)(eax);
  eax = (uint)(FUN_009770e0(ecx));
  ebx = (uint)(eax);
  goto L_7f3eb3;
L_7f3eb1: ;
  ebx = (uint)(0u);
  fr = 0u;
L_7f3eb3: ;
  ebp = (uint)((*(uint *)(esi + 0x238u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f3edd;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f3ec9;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3ec9: ;
  *(uint *)(esi + 0x238u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f3edd;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f3edd: ;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  fp[0] = (double)(0.0);
  esp -= 0x10u;
  *(float *)(esp + 0xcu) = (float)fp[0];
  ecx = (uint)((eax + 0x20cu));
  *(float *)(esp + 0x8u) = (float)fp[0];
  eax = (uint)((*(uint *)(ecx)));
  *(float *)(esp + 0x4u) = (float)fp[0];
  edx = (uint)((*(uint *)(eax + 0x58u)));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x74u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x200u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  ecx = (uint)((eax + 0x20cu));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(0xffefefefu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffefefefu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ebx = (uint)((*(uint *)(edi)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebx + 0xd8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(SP_MessageServer());
  *(uint *)(esi + 0x210u) = (uint)(eax);
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x2ac44ed8u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x20cu));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x210u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2ac44ef0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f4080: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4170 (23 insns) */
uint FUN_007f4170(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x2ac44ed8u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f41a1;
  fa = eax; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_7f41bd;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ecx - 0x20cu)));
  edx = (uint)((*(uint *)(edx + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x8cu)));
  fa = ecx; fb = 0xfffffdf4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_7f41a1: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx - 0x20cu)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(edx + 0x88u)));
  fa = ecx; fb = 0xfffffdf4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f41bd: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4500 (68 insns) */
uint FUNCI_007f4500(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[71]; stk[71] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  fa = (*(uchar *)(ebp + 0x38u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7f45ad;
  fa = (*(uint *)(ebp + 0x3cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((ebp + 0x3cu));
  if ((fa != fb)) goto L_7f45ac;
  ecx = (uint)((*(uint *)(ebp + 0x24u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(ebx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  edi = (uint)(eax);
  if ((fa != fb)) goto L_7f4563;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1414d94u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x244u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f4554;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007f3c10(ecx));
  goto L_7f4556;
L_7f4554: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f4556: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(ebx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f45ab;
L_7f4563: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_007f31e0(ecx); edx = ghidra_edx;
  esi = (uint)((*(uint *)(ebx)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f4576;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  goto L_7f4578;
L_7f4576: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f4578: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xe8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  ecx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_007f3d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_7f45ab: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7f45ac: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f45ad: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f45b0 (30 insns) */
uint FUNCI_007f45b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1414fd0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1414eb0u)));
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x1414db8u)));
  *(uint *)(esi + 0x658u) = (uint)(((uint)GIMG(0x1414dacu)));
  eax = (uint)((*(uint *)(esi + 0x694u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f45ed;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f45ed;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f45ed: ;
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f45fe;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f45fe: ;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f460f;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f460f: ;
  *(uint *)(esi + 0x658u) = (uint)(((uint)GIMG(0x13eb394u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  FUN_0098cbb0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4630 (8 insns) */
uint FUN_007f4630(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0x208u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x60u)));
  fa = ecx; fb = 0x208u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4650 (7 insns) */
uint FUN_007f4650(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x1382be3eu & 0xffffffffu;
  if ((fa != fb)) goto L_7f4660;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_7f4660: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00989210(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4670 (2 insns) */
uint FUN_007f4670(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x658u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f4830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4680 (2 insns) */
uint FUN_007f4680(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x208u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_0098e690(ecx, *(uint *)(esp + 0x4u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f4690 (2 insns) */
uint FUN_007f4690(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x208u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00989280(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f46a0 (2 insns) */
uint FUN_007f46a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f4650(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f46b0 (2 insns) */
uint FUN_007f46b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x208u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f3150(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f46c0 (2 insns) */
uint FUN_007f46c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f4650(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f46d0 (2 insns) */
uint FUN_007f46d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f4830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f46e0 (2 insns) */
uint FUN_007f46e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f4830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f49b0 (493 insns) */
uint FUN_007f49b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[379];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[377]; stk[377] = 0u;
  stk[378] = a0;
  esp -= 0x4bcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x240u)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x5cu) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x30u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x60u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  xm[0].u[0] = *(uint *)(esp + 0x80u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(edx + 0xc4u)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  fa = eax; fb = (*(uint *)(esp + 0x54u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f4a2a;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(ecx + 0x20cu)));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x178u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_7f4a2a: ;
  eax = (uint)((*(uint *)(esi + 0x238u)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0xecu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(ghidra_icall_std1(tmp, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x4d0u)));
  edi = (uint)(0xcu);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebp = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_7f4ce1;
L_7f4a70: ;
  ecx = (uint)((esp + 0x2ccu));
  eax = (uint)(ecx);
  *(uint *)(esp + 0x2b8u) = (uint)(eax);
  eax = (uint)((ebx + 0x1u));
  edx = (uint)(ecx);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x2ccu) = (uint)(ecx);
  *(uint *)(esp + 0x2c0u) = (uint)(edx);
  eax = (uint)((esp + 0x2bcu));
  ecx = (uint)((esp + 0x4d0u));
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2ccu) = (uint)(ecx);
  *(ushort *)(esp + 0x2d8u) = (ushort)((edx & 0xffffu));
  eax = FUNCI_004c0530(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x2c4u)));
  edi = (uint)((*(uint *)(esp + 0x2c8u)));
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(ecx + 0x20cu)));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x1a4u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  edi = (uint)((*(uint *)(esp + 0x2bcu)));
  ebp = (uint)((*(uint *)(esp + 0x2b8u)));
  fa = edi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(esi);
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = FUNCI_0095fba0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x23cu)));
  *(uint *)(esp + 0x30u) = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f4b4e;
  fr = edx & edx;
  if ((fr == 0u)) goto L_7f4b4e;
  fp[0] = (double)(0.0);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = EA_Text_Typesetter_LayoutLine(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)(GetLineLayout(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x98u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_7f4b51;
L_7f4b4e: ;
  xm[0].q[0] = xm[0].q[1] = 0;
L_7f4b51: ;
  eax = (uint)((uint)(int)xm[0].f[0]);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7f4b62;
  *(uint *)(esp + 0x18u) = (uint)(eax);
L_7f4b62: ;
  ecx = (uint)((*(uint *)(esp + 0x4d0u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(edx + ebx * 4u)));
  eax = (uint)((esp + 0xb8u));
  edx = (uint)(eax);
  *(uint *)(esp + 0xb4u) = (uint)(eax);
  *(uint *)(esp + 0xa4u) = (uint)(eax);
  *(uint *)(esp + 0xa8u) = (uint)(edx);
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)((esp + 0x2b8u));
  *(ushort *)(esp + 0xb8u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0xacu) = (uint)(edx);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)(ecx);
  if ((fa == fb)) goto L_7f4bb9;
L_7f4bb0: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_7f4bb0;
L_7f4bb9: ;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((ecx + eax * 2u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xacu));
  eax = (uint)(FUN_0042f9d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0xa4u)));
  edi = (uint)((*(uint *)(esp + 0xa8u)));
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(ecx + 0x20cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x1a4u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  edi = (uint)((*(uint *)(esp + 0xa8u)));
  ebx = (uint)((*(uint *)(esp + 0xa4u)));
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(esi);
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = FUNCI_0095fba0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x23cu)));
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f4c53;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f4c53;
  fp[0] = (double)(0.0);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)(ebp);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = EA_Text_Typesetter_LayoutLine(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  ecx = (uint)(ebp);
  eax = (uint)(GetLineLayout(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x98u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_7f4c56;
L_7f4c53: ;
  xm[0].q[0] = xm[0].q[1] = 0;
L_7f4c56: ;
  eax = (uint)((uint)(int)xm[0].f[0]);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7f4c67;
  *(uint *)(esp + 0x10u) = (uint)(eax);
L_7f4c67: ;
  ecx = (uint)((*(uint *)(esp + 0xacu)));
  eax = (uint)((*(uint *)(esp + 0xa4u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7f4c95;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f4c95;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0xb4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f4c95;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f4c95: ;
  edx = (uint)((*(uint *)(esp + 0x2c0u)));
  eax = (uint)((*(uint *)(esp + 0x2b8u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_7f4cc3;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f4cc3;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x2c8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f4cc3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f4cc3: ;
  eax = (uint)((*(uint *)(esp + 0x4d0u)));
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa < fb)) goto L_7f4a70;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  ebp = (uint)((*(uint *)(esp + 0x10u)));
L_7f4ce1: ;
  eax = (uint)((*(uint *)(esp + 0x4d0u)));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(0x9u);
  if ((fa <= fb)) goto L_7f4d16;
  eax = (uint)((esp + 0x1cu));
L_7f4d16: ;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  ecx = (uint)((edi + ebp * 1u));
  fp[0] = fp[0] + (double)*(float *)(esp + 0x14u);
  xm[1].f[0] = (float)(int)ecx;
  fp[1] = (double)((double)*(int *)(eax));
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_7f4d4b;
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_7f4d4b: ;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  fp[0] = fp[0] * fp[1];
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  esp -= 0x10u;
  *(float *)(esp + 0x24u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(float *)(esp + 0xcu) = (float)fp[0];
  *(float *)(esp + 0x8u) = (float)fp[0];
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  edx = (uint)((*(uint *)(eax + 0xe8u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)edi;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  *(uint *)(esp) = xm[0].u[0];
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(ghidra_icall_std3(tmp, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  edx = (uint)((*(uint *)(eax + 0xe8u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)ebp;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  *(uint *)(esp) = xm[0].u[0];
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(ghidra_icall_std3(tmp, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  edx = (uint)((*(uint *)(eax)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(eax);
  fp[0] = (double)(*(float *)(esp + 0x20u));
  eax = (uint)((*(uint *)(edx + 0x74u)));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(ecx + 0x20cu)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  edx = (uint)((*(uint *)(eax)));
  esp -= 0x8u;
  ecx = (uint)(eax);
  *(float *)(esp + 0x4u) = (float)fp[0];
  eax = (uint)((*(uint *)(edx + 0x70u)));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edi = (uint)((*(uint *)(esp + 0x4d0u)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(ecx + 0x20cu)));
  edx = (uint)((*(uint *)(edx + 0xa8u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  eax = (uint)((*(uint *)(eax + 0x188u)));
  fa = ecx; fb = 0x20cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f7674u));
  fp[1] = (double)(*(float *)(esp + 0x14u));
  edx = (uint)((*(uint *)(esi + 0x4u)));
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x13f6b68u));
  eax = (uint)((*(uint *)(edx + 0x74u)));
  esp -= 0x8u;
  edi = (uint)((esi + 0x4u));
  *(float *)(esp + 0x4u) = (float)fp[1];
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  xm[6].u[0] = *(uint *)(eax + 0x4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[6].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = (*(uint *)(esi + 0x234u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = xm[3].u[0];
  if ((fa == fb)) goto L_7f502d;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x40u) = (uint)(0x14u);
  *(uint *)(esp + 0x44u) = (uint)(0x12u);
  *(uint *)(esp + 0x48u) = (uint)(0x84u);
  *(uint *)(esp + 0x4cu) = (uint)(0x82u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  ebx = (uint)(0u);
  fr = 0u;
  eax = (uint)(GetDebugDataRecordLength(ecx));
  ebp = (uint)(eax);
L_7f4fa0: ;
  eax = (uint)((*(uint *)(esi + 0x234u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f4faf;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_7f4fb1;
L_7f4faf: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f4fb1: ;
  ecx = (uint)((*(uint *)(esp + ebx * 4u + 0x40u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807340(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  esp += 0x10u;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x30u);
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[3].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f501e;
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f501e;
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x34u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f501e;
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_7f50d6;
L_7f501e: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_7f4fa0;
  goto L_7f50d6;
L_7f502d: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f5048;
  xm[2] = xm[4];
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f5048: ;
  fda = xm[0].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f5058;
  xm[6] = xm[4];
  *(uint *)(esp + 0x24u) = xm[6].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f5058: ;
  xm[7].u[0] = *(uint *)(esp + 0x30u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[7].f[0];
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f5092;
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[5].u[k_]; }
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x20u) = xm[7].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_7f5092: ;
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[1].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f50c4;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[5].u[k_]; }
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] + xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  goto L_7f50c8;
L_7f50c4: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f50d6;
L_7f50c8: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f50d6: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4bcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f50f0 (98 insns) */
uint FUNCI_007f50f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = (*(uchar *)(edi + 0x2cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7f5211;
  fa = (*(uint *)(edi + 0x30u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((edi + 0x30u));
  if ((fa != fb)) goto L_7f5210;
  ecx = (uint)((*(uint *)(edi + 0x24u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  ebx = (uint)(eax);
  if ((fa != fb)) goto L_7f516c;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415090u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6c0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5147;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007f4920(ecx));
  goto L_7f5149;
L_7f5147: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f5149: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x7a7c0bbu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f520f;
L_7f516c: ;
  ecx = (uint)(edi);
  eax = FUNCI_007f31e0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f517e;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_7f5180;
L_7f517e: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f5180: ;
  edx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xd8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5198;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_7f519a;
L_7f5198: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f519a: ;
  edx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xe8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = 0x7fffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_7f51f3;
  xm[0].f[0] = (float)(int)(*(uint *)(edi + 0x14u));
  xm[1].f[0] = (float)(int)(*(uint *)(edi + 0x18u));
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x1486eb4u)));
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)((uint)GIMG(0x13eecd8u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f51f3: ;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(edi + 0x10u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_007f33d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7f520f: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f5210: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_7f5211: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5220 (73 insns) */
uint FUN_007f5220(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = 0x2ac44ed1u & 0xffffffffu;
  if ((fa > fb)) goto L_7f52ed;
  if ((fa == fb)) goto L_7f52bf;
  fa = eax; fb = 0x2ac44c0eu;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_7f5253;
  fa = eax; fb = 0x3u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_7f52f9;
  FUN_007f3320(ecx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f5253: ;
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f52b2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf428691u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f52b2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f52a5;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  ecx = (uint)(esi);
  *(uint *)(edx) = (uint)(0x2u);
  eax = FUNCI_007f50f0(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f52a5: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0x10u)));
  *(uint *)(ecx) = (uint)(0x1u);
L_7f52b2: ;
  ecx = (uint)(esi);
  eax = FUNCI_007f50f0(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f52bf: ;
  eax = (uint)((*(uint *)(esi + 0x30u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f52e0;
  edx = (uint)((*(uint *)(eax + 0x20cu)));
  ecx = (uint)((eax + 0x20cu));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_7f52f9;
L_7f52e0: ;
  ecx = (uint)(esi);
  eax = FUNCI_007f4500(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f52ed: ;
  fa = eax & 0xffffffffu; fb = 0x2ac44ed4u & 0xffffffffu;
  if ((fa != fb)) goto L_7f52f9;
  EndCandidateList(ecx);
L_7f52f9: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5300 (69 insns) */
uint FUN_007f5300(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)(ecx);
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f53b7;
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f534a;
  eax = FUNCI_0095fba0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebx + 0x6b8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f3b00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x80u)));
  ecx = (uint)((ebx + 0x4u));
  esp += 0x14u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f534a: ;
  fa = (*(uint *)(esi + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f5390;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ebx + 0x694u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_004c0410(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x8u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa <= fb)) goto L_7f538f;
L_7f5370: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax + ecx * 1u))) & 0xffu);
  *(uchar *)(eax + edx * 1u) = (uchar)((ecx & 0xffu));
  edx = (uint)((*(uint *)(edi)));
  fa = (*(uchar *)(eax + edx * 1u)) & 0xffu; fb = 0x4u & 0xffu;
  if ((fa < fb)) goto L_7f5389;
  ecx = (uint)(edx);
  *(uchar *)(eax + ecx * 1u) = (uchar)(0x0u);
L_7f5389: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7f5370;
L_7f538f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7f5390: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)((ebx + 0x4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f53b7: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5410 (21 insns) */
uint FUN_007f5410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x105a93du & 0xffffffffu;
  if ((fa == fb)) goto L_7f5444;
  fa = eax & 0xffffffffu; fb = 0x106f146u & 0xffffffffu;
  if ((fa == fb)) goto L_7f543f;
  fa = eax & 0xffffffffu; fb = 0x10edf11u & 0xffffffffu;
  if ((fa == fb)) goto L_7f5432;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(EA_UTFWin_Window_AsInterface(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7f5432: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f5451;
  eax = (uint)((ecx + 0x210u));
  ghidra_edx = edx; return eax;
L_7f543f: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_7f5444: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f5451;
  eax = (uint)((ecx + 0x20cu));
  ghidra_edx = edx; return eax;
L_7f5451: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5460 (14 insns) */
uint FUN_007f5460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_7f5489;
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x24u)) & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7f5489;
  fa = (*(uint *)(ecx + 0x1cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_7f5489;
  *(uint *)(ecx + 0x1cu) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx - 0x208u)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  fa = ecx; fb = 0xfffffdf8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f5489: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5490 (7 insns) */
uint FUN_007f5490(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)(ecx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ec5b4u)));
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f54b0 (4 insns) */
uint FUN_007f54b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0x4u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13f9428u)));
  *(uint *)(ecx + 0x214u) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f55b0 (26 insns) */
uint FUN_007f55b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  esi = (uint)((edi + 0x4u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_7f55d4;
  fa = (*(uchar *)(edi + 0x244u)) & 0xffu; fb = 0x0u & 0xffu;
  *(uchar *)(esp + 0x8u) = (uchar)(0x1u);
  if ((fa != fb)) goto L_7f55d9;
L_7f55d4: ;
  *(uchar *)(esp + 0x8u) = (uchar)(0x0u);
L_7f55d9: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f55f0 (44 insns) */
uint FUN_007f55f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  esi = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = 0x16u & 0xffffffffu;
  if ((fa != fb)) goto L_7f5630;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  edi = (uint)((*(uint *)(edi + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0xa8u)));
  ecx = (uint)((esi + 0x4u));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f5630: ;
  fa = eax & 0xffffffffu; fb = 0xeu & 0xffffffffu;
  if ((fa != fb)) goto L_7f5652;
  fa = (*(uint *)(edi + 0xcu)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f5652;
  ecx = (uint)((*(uint *)(edi + 0x14u)));
  fa = ecx; fb = (*(uint *)(edi + 0x10u));
  fr = (fa ^ fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_7f5652;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x9cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f5652: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00950bb0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5660 (15 insns) */
uint FUN_007f5660(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00961b30(ecx));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(edx + 0x98u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f56c0 (4 insns) */
uint FUN_007f56c0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx + 0x270u)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  fa = ecx; fb = 0x270u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f56e0 (15 insns) */
uint FUN_007f56e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = (*(uchar *)(ecx + 0x34u)) & 0xffu; fb = 0x0u & 0xffu;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp) = xm[0].u[0];
  if ((fa != fb)) goto L_7f5708;
  eax = (uint)((*(uint *)(ecx + 0x20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5708;
  xm[0].f[0] = (float)(int)(*(uint *)(ecx + 0x18u));
  xm[1].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp) = xm[0].u[0];
L_7f5708: ;
  fp[0] = (double)(*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x007f5710 (24 insns) */
uint FUN_007f5710(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  fa = (*(uchar *)(ecx + 0x34u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7f5765;
  eax = (uint)((*(uint *)(ecx + 0x20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5765;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f5765;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7f5765;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  xm[1].f[0] = (float)(int)eax;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x13eb960u)));
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x4u));
  edx = (uint)((*(uint *)(ecx - 0x4u)));
  fa = ecx; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_7f5765: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5790 (57 insns) */
uint FUN_007f5790(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(edx + 0x4u)));
  fa = esi; fb = (*(uint *)(eax + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa <= fb)) goto L_7f5811;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_7f57b4: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f57ea;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x1be6ab3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f57fd;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7f57de;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f57de: ;
  *(uint *)(esi) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f57fd;
  edx = (uint)((*(uint *)(ebx)));
  ecx = (uint)(ebx);
  goto L_7f57f8;
L_7f57ea: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f57fd;
  *(uint *)(esi) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
L_7f57f8: ;
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f57fd: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(uint *)(esp + 0x18u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(ecx + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7f57b4;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f5811: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5820 (40 insns) */
uint FUN_007f5820(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = esi; fb = (*(uint *)(edi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5877;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  *(uint *)(ecx) = (uint)(((uint)GIMG(0x14198ecu)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7f5872;
L_7f5862: ;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7f5862;
L_7f5872: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f5877: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5880 (7 insns) */
uint FUN_007f5880(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f58a0 (4 insns) */
uint FUN_007f58a0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x94u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f58e0 (18 insns) */
uint FUNCI_007f58e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((esi + 0x268u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1415298u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1415178u)));
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x1415144u)));
  *(uint *)(esi + 0x210u) = (uint)(((uint)GIMG(0x141513cu)));
  FUN_008048c0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x248u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f5920;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f5920: ;
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x13eb938u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00962740(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5940 (2 insns) */
uint FUN_007f5940(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x106f14bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5950 (2 insns) */
uint FUN_007f5950(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f5410(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5960 (2 insns) */
uint FUN_007f5960(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f5ce0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5970 (2 insns) */
uint FUN_007f5970(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f5410(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5980 (2 insns) */
uint FUN_007f5980(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f5ce0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5a60 (91 insns) */
uint FUN_007f5a60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[79]; stk[79] = 0u;
  stk[80] = a0;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_0095bc10(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi + 0x248u)));
  ecx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f5b6c;
  fa = (*(uint *)(esi + 0x240u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f5b6c;
  eax = (uint)((*(uint *)(esi + 0x23cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f5b6c;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x240u)));
  xm[0].f[0] = (float)(int)edi;
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] / xm[0].f[0]);
  xm[0].f[0] = (float)(int)eax;
  eax = (uint)((*(uint *)(esi + 0x228u)));
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = edi; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  xm[3] = xm[4];
  xm[3].f[0] = (float)(xm[3].f[0] / xm[0].f[0]);
  xm[1].f[0] = (float)(int)edx;
  xm[5] = xm[1];
  xm[0].f[0] = (float)(int)eax;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x58u)));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x10u) = xm[5].u[0];
  xm[5] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x90u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x88u));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x94u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x8cu));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x28u));
  xm[1].f[0] = (float)(xm[1].f[0] + xm[4].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = xm[5].u[0];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(ebp);
  eax = (uint)FUN_0095bb20(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_7f5b6c: ;
  xm[0].u[0] = *(uint *)(esi + 0x94u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = (double)(0.0);
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x8cu));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  esp -= 0x10u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x90u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x88u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ecx = (uint)(ebp);
  eax = (uint)FUN_0095bb20(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5bc0 (2 insns) */
uint FUN_007f5bc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00951240(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5bd0 (7 insns) */
uint FUN_007f5bd0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fp[0] = (double)(*(float *)(ecx + 0xcu));
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x10u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5bf0 (7 insns) */
uint FUN_007f5bf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x26e0fbcu & 0xffffffffu;
  if ((fa == fb)) goto L_7f5c04;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00951240(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7f5c04: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5c10 (2 insns) */
uint FUN_007f5c10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007f5bf0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f5d00 (127 insns) */
uint FUN_007f5d00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ulonglong tq;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ebx = (uint)((*(uint *)(esi + 0x248u)));
  ecx = (uint)((*(uint *)(esi + 0x238u)));
  ebp = (uint)((*(uint *)(esi + 0x230u)));
  eax = (uint)((*(uint *)(esi + 0x240u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x234u)));
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_7f5d3d;
  eax = (uint)(0x1u);
  edi = (uint)(0x20u);
  ecx = (uint)(edi);
  ebp = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  goto L_7f5dac;
L_7f5d3d: ;
  fr = edi & edi;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_7f5d64;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_7f5d58;
  xm[0].f[0] = (float)(int)(*(uint *)(ebx + 0x1cu));
  xm[1].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  edi = (uint)((uint)(int)xm[0].f[0]);
  goto L_7f5d5b;
L_7f5d58: ;
  edi = (uint)((*(uint *)(ebx + 0x20u)));
L_7f5d5b: ;
  fr = edi & edi;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_7f5d64;
  edi = (uint)(0x1u);
L_7f5d64: ;
  eax = (uint)((*(uint *)(ebx + 0x1cu)));
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = edi; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fr = ecx & ecx;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_7f5d9b;
  eax = (uint)((*(uint *)(esi + 0x23cu)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_7f5d8f;
  xm[0].f[0] = (float)(int)(*(uint *)(ebx + 0x20u));
  xm[1].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  ecx = (uint)((uint)(int)xm[0].f[0]);
  goto L_7f5d92;
L_7f5d8f: ;
  ecx = (uint)((*(uint *)(ebx + 0x20u)));
L_7f5d92: ;
  fr = ecx & ecx;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_7f5d9b;
  ecx = (uint)(0x1u);
L_7f5d9b: ;
  eax = (uint)((*(uint *)(ebx + 0x20u)));
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  fr = ebp & ebp;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_7f5dac;
  ebp = (uint)(eax);
  tq = (ulonglong)((longlong)(int)ebp * (longlong)(int)(*(uint *)(esp + 0x10u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ebp = (uint)((uint)tq);
L_7f5dac: ;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(esi + 0x234u) = (uint)(edi);
  *(uint *)(esi + 0x238u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)((esi + 0x4u));
  *(uint *)(esi + 0x240u) = (uint)(ecx);
  *(uint *)(esi + 0x23cu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xa8u)));
  ecx = (uint)(edi);
  *(uint *)(esi + 0x230u) = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f5df8;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x26e0fbcu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_7f5e57;
L_7f5df8: ;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415370u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f5e48;
  xm[0].f[0] = (float)(int)(*(uint *)(esi + 0x234u));
  xm[1].f[0] = (float)(int)(*(uint *)(esi + 0x238u));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13fa72cu)));
  *(uint *)(eax + 0x8u) = (uint)(ebp);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415350u)));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x1415338u)));
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  *(uint *)(eax + 0x10u) = xm[1].u[0];
  ebx = (uint)(eax);
  goto L_7f5e4a;
L_7f5e48: ;
  ebx = (uint)(0u);
  fr = 0u;
L_7f5e4a: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xb0u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f5e57: ;
  xm[0].f[0] = (float)(int)(*(uint *)(esi + 0x238u));
  xm[1].f[0] = (float)(int)(*(uint *)(esi + 0x234u));
  *(uint *)(ebx + 0xcu) = xm[1].u[0];
  *(uint *)(ebx + 0x10u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esi + 0x270u)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  edi = (uint)((esi + 0x270u));
  ecx = (uint)(edi);
  *(uint *)(esi + 0x228u) = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((esi + 0x20cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x22cu) = (uchar)((eax & 0xffu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f60d0 (55 insns) */
uint BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x13f63fcu)));
  *(uint *)(edi + 0x4u) = (uint)(0x0u);
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14153e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f611c;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(eax);
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_007fd570(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  goto L_7f611e;
L_7f611c: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f611e: ;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f6141;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f6131;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6131: ;
  *(uint *)(edi + 0x4u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f6141;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6141: ;
  fp[0] = (double)(*(float *)(esp + 0x24u));
  esp -= 0xcu;
  *(float *)(esp + 0x8u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  FUN_007fd4a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f6170 (58 insns) */
uint BasicFactory_cSPUIBehaviorTimeFunctionDampedPeriodic_GetClassNameById(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  stk[80] = a6;
  stk[81] = a7;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x13f63fcu)));
  *(uint *)(edi + 0x4u) = (uint)(0x0u);
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415404u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f61af;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fd610(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  goto L_7f61b1;
L_7f61af: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f61b1: ;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f61d4;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f61c4;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f61c4: ;
  *(uint *)(edi + 0x4u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f61d4;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f61d4: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x14u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x30u));
  *(float *)(esp + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x44u));
  *(float *)(esp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  *(float *)(esp) = (float)fp[0];
  FUN_007fd650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u));
  esp += 0x18u;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f63a8 (5 insns) [esp_unbalanced] */
uint FUN_007f63a8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007f63a8(void) { return FUN_007f63a8(); }

/* lifted from 0x007f63b0 (89 insns) [esp_unbalanced] */
uint FUNCI_007f63b0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  esp -= 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fp[0] = (double)(FUN_00805080());
  *(float *)(esp + 0x8u) = (float)fp[0];
  fa = (*(uchar *)(edi + 0x1cu)) & 0xffu; fb = 0x0u & 0xffu;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if ((fa == fb)) goto L_7f64bd;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(edi + 0x18u));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7f63ed;
  *(uint *)(esp + 0x10u) = xm[1].u[0];
L_7f63ed: ;
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esp + 0xbu) = (uchar)(0x0u);
  if ((fr == 0u)) goto L_7f64af;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  goto L_7f6420;
L_7f6420: ;
  esi = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi; fb = (*(uint *)(esp + 0x18u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f6485;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ebp = (uint)((esi + 0x8u));
  fp[0] = (double)(*(float *)(esp + 0x24u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f6459;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  goto L_7f6485;
L_7f6459: ;
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  /* fix_lift_stack B: removed esp += 0x14u; */
  ecx = (uint)((*(uint *)(esi)));
  esp += 0x14u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6485;
  *(uint *)(esi) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6485: ;
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_7f6420;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_7f64af: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xbu))) & 0xffu);
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(edi + 0x1cu) = (uchar)((ecx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f64bd: ;
  *(uint *)(edi + 0x18u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f6910 (111 insns) [st0_lost] */
uint FUNCI_007f6910(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f6926;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f6926: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_7f6965;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  thunk_FUN_007fd140(*(uint *)esp);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  esp += 0x4u;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  *(float *)(esi + 0x24u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(esi + 0x28u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(esi + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xcu));
  eax = (uint)(0u);
  fr = 0u;
  *(float *)(esi + 0x30u) = (float)fp[0];
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f6965: ;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6a2d;
  fp[0] = (double)(*(float *)(esp + 0x20u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  *(float *)(esp + 0x1cu) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esi + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x28u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esi + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esi + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esi + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x6cu)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f6a2d: ;
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6a50;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  thunk_FUN_007fcff0(*(uint *)esp);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  esp += 0x4u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6a50;
  *(uint *)(esi + 0x10u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6a50: ;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f6b50 (91 insns) [st0_lost] */
uint FUNCI_007f6b50(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f6b60;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f6b60: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_7f6b88;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  thunk_FUN_007fd140(*(uint *)esp);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  esp += 0x4u;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x18u) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
L_7f6b88: ;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6bf7;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  *(float *)(esp + 0x14u) = (float)fp[0];
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  eax = (uint)((*(uint *)(esi + 0x14u)));
  ebx = (uint)((*(uint *)(esi + 0x10u)));
  ebp = (uint)((*(uint *)(ebx)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x18u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f5eb0(*(uint *)esp, *(uint *)(esp + 0x4u), ghidra_u2f(*(uint *)(esp + 0x8u))));
  edx = (uint)((*(uint *)(ebp + 0x5cu)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f6bf7: ;
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6c1a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  thunk_FUN_007fcff0(*(uint *)esp);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  esp += 0x4u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6c1a;
  *(uint *)(esi + 0x10u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6c1a: ;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f6c30 (100 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_007f6c30(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_7f6c40;
L_7f6c3c: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f6c40: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f6c88;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f6c5f;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f6c3c;
L_7f6c5f: ;
  fa = (*(ushort *)(esi + 0x3au)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_7f6d09;
  edx = (uint)((*(uint *)(esi + 0x10u)));
  eax = (uint)((esi + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x54u)));
  ecx = (uint)((esi + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  /* fix_lift_stack B: removed esp += 0xcu; */
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
L_7f6c88: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6cdc;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)((esi + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((esi + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi + 0x50u)));
  eax = (uint)((esi + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  /* fix_lift_stack B: removed esp += 0x14u; */
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  esp += 0x14u;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f6cdc: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f6d09;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f6cf4;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_7f6cf4: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6d09;
  *(uint *)(esi + 0x10u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6d09: ;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f6d20 (14 insns) */
uint FUN_007f6d20(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  if ((fa != fb)) goto L_7f6d3e;
  ecx = (uint)((*(uint *)(eax + 0x10u)));
  edx = (uint)((eax + 0x14u));
  eax = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_7f6d3e: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_007f6d20(uint a0, uint a1, uint a2, uint a3) { return FUN_007f6d20(a0, a1, a2, a3); }

/* lifted from 0x007f6ee0 (52 insns) */
undefined4 FUN_007f6ee0(int *param_1, int *param_2, int *param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f6f79;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((ecx + 0x14u));
  ebx = (uint)((eax + 0xcu));
L_7f6f00: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f6f50;
  ecx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(ecx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6f12;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6f12: ;
  eax = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ebx - 0x8u) = (uint)(eax);
  *(uint *)(ebx - 0x4u) = (uint)(((uint)GIMG(0x13f6400u)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(ebx) = (uint)(ecx);
  *(uint *)(ebx + 0x4u) = (uint)(((uint)GIMG(0x13f63fcu)));
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  *(uint *)(ebx + 0x8u) = (uint)(ecx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f6f3b;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f6f3b: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((ebp + 0x4u));
  edi = (uint)((ebx + 0xcu));
  ecx = (uint)(0x1cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)((*(uint *)(esp + 0x14u)));
L_7f6f50: ;
  fa = ecx; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebp; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa != fb)) goto L_7f6f00;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f6f79: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f71b0 (80 insns) [st0_lost] */
uint FUNCI_007f71b0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_7f71c6;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f71c6: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7f71ea;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00805260(*(uint *)esp); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(eax + 0xcu));
  eax = (uint)(0u);
  fr = 0u;
  *(float *)(esi + 0x24u) = (float)fp[0];
  esp += 0x4u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f71ea: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_7f7261;
  fp[0] = (double)(*(float *)(esp + 0x20u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  fp[0] = fp[0] * (double)*(float *)(esi + 0x20u);
  xm[0].u[0] = *(uint *)(esi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fp[0] = fp[0] + (double)*(float *)(esi + 0x24u);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp + 0x18u) = (float)fp[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  eax = FUNCI_00808230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  esp += 0x8u;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_7f7261: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f7278;
  *(uint *)(esi + 0x10u) = (uint)(0x0u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f7278;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7278: ;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f7290 (64 insns) */
uint FUN_007f7290(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x13f6400u)));
  *(uint *)(edi + 0x8u) = (uint)(((uint)GIMG(0x13f63fcu)));
  *(uint *)(edi + 0xcu) = (uint)(0x0u);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  ebx = (uint)((*(uint *)(edi + 0xcu)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f72d6;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f72c6;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f72c6: ;
  *(uint *)(edi + 0xcu) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f72d6;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f72d6: ;
  esi = (uint)((edi + 0x10u));
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f72e5;
  *(uint *)(esi) = (uint)(0x0u);
  goto L_7f72e7;
L_7f72e5: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f72e7: ;
  ebp = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f730d;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f72fd;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f72fd: ;
  *(uint *)(esi) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f730d;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f730d: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x8u) = (uint)(edx);
  *(uint *)(esi + 0xcu) = (uint)(eax);
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  *(uint *)(edi + 0x4u) = (uint)(((uint)FUN_007f71b0));
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f7740 (83 insns) */
uint SPUICreateObjectAnimation(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  stk[76] = a6;
  stk[77] = a7;
  stk[78] = a8;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x13f6400u)));
  *(uint *)(edi + 0x8u) = (uint)(((uint)GIMG(0x13f63fcu)));
  *(uint *)(edi + 0xcu) = (uint)(0x0u);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  ebx = (uint)((*(uint *)(edi + 0xcu)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f7786;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f7776;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7776: ;
  *(uint *)(edi + 0xcu) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f7786;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7786: ;
  eax = (uint)((edi + 0x10u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f77b3;
  *(uint *)(eax) = (uint)(0x0u);
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax + 0x14u) = (ushort)((ecx & 0xffffu));
  *(ushort *)(eax + 0x16u) = (ushort)((edx & 0xffffu));
  *(ushort *)(eax + 0x28u) = (ushort)((ecx & 0xffffu));
  *(ushort *)(eax + 0x2au) = (ushort)((edx & 0xffffu));
  *(ushort *)(eax + 0x3cu) = (ushort)((ecx & 0xffffu));
  *(ushort *)(eax + 0x3eu) = (ushort)((edx & 0xffffu));
  esi = (uint)(eax);
  goto L_7f77b5;
L_7f77b3: ;
  esi = (uint)(0u);
  fr = 0u;
L_7f77b5: ;
  ebp = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_7f77db;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f77cb;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f77cb: ;
  *(uint *)(esi) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f77db;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f77db: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x2cu));
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x18u));
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x4u));
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  edx = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esi + 0x40u) = (uint)(eax);
  *(uint *)(esi + 0x44u) = (uint)(ecx);
  *(uint *)(esi + 0x48u) = (uint)(edx);
  *(uint *)(edi + 0x4u) = (uint)(((uint)FUN_007f6c30));
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f7b30 (74 insns) */
undefined4 FUN_007f7b30(int *param_1, int *param_2, int *param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f7bf3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((ecx + 0x14u));
  esi = (uint)((eax + 0x14u));
L_7f7b50: ;
  edi = (uint)((*(uint *)(ecx)));
  ebx = (uint)((*(uint *)(eax)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f7b77;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7f7b64;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7b64: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(eax) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f7b77;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7b77: ;
  ecx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(esi - 0x10u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(esi - 0x8u) = (uint)(edx);
  edi = (uint)((*(uint *)(ebp + 0x0u)));
  ebx = (uint)((*(uint *)(esi)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f7ba7;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7f7b98;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7b98: ;
  *(uint *)(esi) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f7ba7;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f7ba7: ;
  ecx = (uint)(ebp);
  eax = (uint)((esi + 0x4u));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)(0x70u);
L_7f7bb3: ;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + eax * 1u))) & 0xffu);
  *(uchar *)(eax) = (uchar)((edx & 0xffu));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_7f7bb3;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ecx; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa != fb)) goto L_7f7b50;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f7bf3: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f80d0 (37 insns) */
uint FUN_007f80d0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fp[0] = (double)(*(float *)(esp + 0x18u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0x10u;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  esp += 0x14u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f8138;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8138: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f8140 (41 insns) */
uint FUN_007f8140(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  stk[80] = a5;
  stk[81] = a6;
  stk[82] = a7;
  stk[83] = a8;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fp[0] = (double)(*(float *)(esp + 0x20u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x34u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0x10u;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_007f7290(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esp += 0x1cu;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f81be;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f81be: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f81d0 (34 insns) */
uint SPUICreateWindowAnimationTargetScale(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  fp[0] = (double)(*(float *)(esp + 0x28u));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0x10u;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7340(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esp += 0x10u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f8226;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8226: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f8230 (32 insns) */
uint SPUICreateWindowAnimationTargetSize(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  stk[80] = a4;
  stk[81] = a5;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f73e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  esp += 0x20u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f8280;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8280: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f8290 (32 insns) */
uint SPUICreateWindowAnimationTargetShadeAlphaW(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  stk[80] = a4;
  stk[81] = a5;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7530(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  esp += 0x20u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f82e0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f82e0: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f82f0 (32 insns) */
uint SPUICreateWindowAnimationTargetShadeW(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  stk[80] = a4;
  stk[81] = a5;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((esp + 0x10u));
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f7eb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f75d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  esp += 0x20u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f8340;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8340: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f83e0 (10 insns) */
undefined4 FUN_007f83e0(undefined4 *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415430u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  *(uchar *)(eax + 0x1cu) = (uchar)((ecx & 0xffu));
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007f8d10 (158 insns) [esp_unbalanced] */
uint FUNCI_007f8d10(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[116];
  ulonglong tq;
  double fp[8];
  esp = (uint)&stk[108]; stk[108] = 0u;
  stk[109] = a0;
  stk[110] = a1;
  stk[111] = a2;
  stk[112] = a3;
  stk[113] = a4;
  stk[114] = a5;
  stk[115] = a6;
  esp -= 0x8cu;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x98u)));
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_7f8ee9;
  eax = (uint)((*(uint *)(esp + 0x94u)));
  fa = (*(uint *)(eax + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7f8ee9;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(0.0);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x4u));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(edx);
  fb = (0x1fu) & 31u; fa = edi;
  fr = fa >> fb;
  edi = (uint)(fr);
  fa = edi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_7f8dc1;
  ebp = (uint)((*(uint *)(esi)));
L_7f8d75: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f8e48;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0xa4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_7f8d99;
  edx = (uint)((*(uint *)(esp + 0xa8u)));
  fa = (*(uint *)(ebp + 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_7f8e1c;
L_7f8d99: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebp; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_7f8d75;
  ebp = (uint)((*(uint *)(esp + 0xa4u)));
L_7f8dc1: ;
L_7f8dc3: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_7f8e83;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x13f6400u)));
  *(uint *)(esp + 0x24u) = (uint)(((uint)GIMG(0x13f63fcu)));
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_7f8e58;
  edx = (uint)((ecx + 0x88u));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f8e83;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f6d90(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7f8e65;
L_7f8e1c: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7f8e48;
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((ebp + 0x8u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(ghidra_icall_std5(tmp, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  ebp = (uint)((*(uint *)(esp + 0xb8u)));
  esp += 0x14u;
  edi = (uint)(ebx);
  goto L_7f8dc3;
L_7f8e48: ;
  ebp = (uint)((*(uint *)(esp + 0xa4u)));
  edi = (uint)(ebx);
  goto L_7f8dc3;
L_7f8e58: ;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_007f8820(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_7f8e65: ;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f8e74;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8e74: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f8e83;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8e83: ;
  tq = (ulonglong)((longlong)(int)edi * (longlong)(int)0x88u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edi = (uint)((uint)tq);
  fa = edi; fb = (*(uint *)(esi));
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)((*(uint *)(edi)));
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_7f8ea9;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(edi) = (uint)(ebp);
  fr = esi & esi;
  if ((fr == 0u)) goto L_7f8ea9;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8ea9: ;
  ecx = (uint)((*(uint *)(esp + 0xa0u)));
  eax = (uint)((*(uint *)(esp + 0xa8u)));
  esi = (uint)((edi + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(edi + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f6ff0(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(edi + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(ghidra_icall_std5(tmp, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uchar *)(eax + 0x1cu) = (uchar)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7f8ee9: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x8cu;
  ghidra_edx = edx; return eax;
}

/* 0x007f8e83: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007f8e83() { ghidra_unimplemented("FUN_007f8e83"); return 0u; }

uint LAB_007f8e83() { ghidra_unimplemented("LAB_007f8e83"); return 0u; }

/* lifted from 0x007f8f00 (79 insns) [esp_unbalanced] */
uint FUNCI_007f8f00(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  ulonglong tq;
  double fp[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x4u));
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_7f8f7e;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
L_7f8f28: ;
  edi = (uint)((*(uint *)(esi)));
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(edi + ebp * 1u + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  fa = edi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)((edi + 0x8u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  /* fix_lift_stack B: removed esp += 0x14u; */
  ecx = (uint)((*(uint *)(edi)));
  esp += 0x14u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7f8f5c;
  *(uint *)(edi) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f8f5c: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x78787879u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebp; fb = 0x88u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_7f8f28;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_7f8f7e: ;
  ebx = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_007f7b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  esp += 0xcu;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  DestroyAnimationInfoRange(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(0x87878787u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edi); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fb = (0x6u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)0x88u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fa = (*(uint *)(esi + 0x4u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uchar *)(ecx + 0x1cu) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007f9058 (44 insns) [esp_unbalanced] */
uint FUN_007f9058(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[98];
  esp = (uint)&stk[65]; stk[65] = 0u;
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
  stk[93] = a27;
  stk[94] = a28;
  stk[95] = a29;
  stk[96] = a30;
  stk[97] = a31;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x9cu)));
  fa = esi; fb = 0x8cu;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x4u));
  eax = (uint)(FUN_007f6ff0(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(esi + 0x84u)));
  ebx = (uint)((*(uint *)(esp + 0xa0u)));
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_7f90d3;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7f908e;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7f908e: ;
  *(uint *)(esi + 0x84u) = (uint)(ebx);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7f90ba;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0xa4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x88u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8cu;
  ghidra_edx = edx; return eax;
L_7f90ba: ;
  edx = (uint)((*(uint *)(esp + 0xa4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x88u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8cu;
  ghidra_edx = edx; return eax;
L_7f90d3: ;
  eax = (uint)((*(uint *)(esp + 0xa4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x88u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8cu;
  ghidra_edx = edx; return eax;
}

uint LAB_007f9058(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31) { return FUN_007f9058(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31); }

/* lifted from 0x007f9230 (106 insns) [esp_unbalanced] */
uint FUN_007f9230(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x10u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_7f92b7;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0xcu)) & 0xffffffffu;
  if ((fa == fb)) goto L_7f9332;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415434u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f9282;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415430u)));
  *(uint *)(eax + 0x4u) = (uint)(ebx);
  *(uint *)(eax + 0x8u) = (uint)(ebx);
  *(uint *)(eax + 0xcu) = (uint)(ebx);
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  *(uchar *)(eax + 0x1cu) = (uchar)((ebx & 0xffu));
  goto L_7f9284;
L_7f9282: ;
  eax = (uint)(0u);
  fr = 0u;
L_7f9284: ;
  edx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edx + 0x88u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(edx + 0x84u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_007f8d10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)(FUN_007f6340(ecx));
  edx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((edx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f92b7: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_7f930e;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_007f63b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)(FUN_007f6340(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7f9308;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  edi = (uint)((esi + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007f87e0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(edi)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_7f92ec;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f92ec: ;
  edi = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x88u)));
  eax = (uint)((*(uint *)(edi + 0x84u)));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_007f8d10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
L_7f9308: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f930e: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_7f9332;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_7f9321;
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7f9321: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x8u));
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  FUN_007f90f0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7f9332: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007f9230(uint a0, uint a1, uint a2, uint a3) { return FUN_007f9230(a0, a1, a2, a3); }

/* lifted from 0x007fa4f0 (17 insns) */
undefined4 FillBehaviorMessage(int *param_1, int param_2, int param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(edx + 0x18u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SPUIBehavior_InitBehaviorMessage(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007faaa0 (2 insns) */
uint FUN_007faaa0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2522580u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007faab0 (2 insns) */
uint FUN_007faab0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fb9d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007faac0 (2 insns) */
uint FUN_007faac0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_005454f0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb030 (2 insns) */
uint FUN_007fb030(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2521e27u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb0d0 (2 insns) */
uint FUN_007fb0d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fba50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb0e0 (16 insns) */
uint FUN_007fb0e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  FUN_007fb040(*(uint *)esp, *(uint *)(esp + 0x4u));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  esp += 0x8u;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(edi + 0xcu) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb110 (39 insns) */
uint FUNCI_007fb110(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0x8u;
  *(uint *)(ebp - 0x8u) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415770u)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(ecx + 0x4u) = (uint)(((uint)GIMG(0x1415758u)));
  edx = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(edx + 0x8u) = (uint)(((uint)GIMG(0x1415748u)));
  eax = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(eax + 0x10u) = (uint)(((uint)GIMG(0x1415738u)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  fa = ecx; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ebp - 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebp - 0x4u)));
  fa = (*(uint *)(edx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fb164;
  eax = (uint)((*(uint *)(ebp - 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(ebp - 0x4u)));
  eax = (uint)((*(uint *)(edx)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fb164: ;
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  fa = ecx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007c6190(ecx);
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  *(uint *)(ecx + 0x8u) = (uint)(((uint)GIMG(0x13ec458u)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00a16a20(ecx);
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  FUN_00a16a20(ecx);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb190 (2 insns) */
uint FUN_007fb190(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x24b9fa0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb210 (2 insns) */
uint FUN_007fb210(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f9890(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb2c0 (2 insns) */
uint FUN_007fb2c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x251fa3cu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb2d0 (2 insns) */
uint FUN_007fb2d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbb90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb370 (2 insns) */
uint FUN_007fb370(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x24f9febu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb380 (2 insns) */
uint FUN_007fb380(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbcb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb390 (2 insns) */
uint FUN_007fb390(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbcb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb3a0 (2 insns) */
uint FUN_007fb3a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00453540(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb750 (2 insns) */
uint FUN_007fb750(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fb3a0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb760 (2 insns) */
uint FUN_007fb760(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007faac0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb770 (2 insns) */
uint FUN_007fb770(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc160(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb780 (2 insns) */
uint FUN_007fb780(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc160(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb790 (2 insns) */
uint FUN_007fb790(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fb3a0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb7a0 (2 insns) */
uint FUN_007fb7a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007faac0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fb7b0 (66 insns) */
undefined4 FUN_007fb7b0(int *param_1)
{
  uint a0 = (uint)param_1;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0x20u;
  eax = (uint)(FUN_007f93e0());
  *(uint *)(ebp - 0x10u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ebp - 0xcu) = (uint)(eax);
  fa = (*(uint *)(ebp - 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fb7f0;
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  FUN_007fa370();
  ecx = (uint)(0x1u);
  fa = ecx; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_7fb7e8;
  edx = (uint)((*(uint *)(ebp - 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_7fb7e8: ;
  eax = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(ebp - 0x1cu) = (uint)(eax);
  goto L_7fb7f7;
L_7fb7f0: ;
  *(uint *)(ebp - 0x1cu) = (uint)(0x0u);
L_7fb7f7: ;
  ecx = (uint)((*(uchar *)((uint)GIMG(0x164b1f0u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fb873;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(ebp - 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x164b410u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  eax = (uint)((*(uint *)(edx + 0x108u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(GetServer());
  *(uint *)(ebp - 0x4u) = (uint)(eax);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00883870(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  *(uint *)(ebp - 0x18u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebp - 0x18u)));
  *(uint *)(ebp - 0x14u) = (uint)(edx);
  fa = (*(uint *)(ebp - 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fb86c;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp - 0x14u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(ebp - 0x20u) = (uint)(eax);
  goto L_7fb873;
L_7fb86c: ;
  *(uint *)(ebp - 0x20u) = (uint)(0x0u);
L_7fb873: ;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007fbce0 (37 insns) */
undefined4 FUN_007fbce0(undefined4 *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0xcu;
  *(uint *)(ebp - 0xcu) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415954u)));
  *(uint *)(ebp - 0x4u) = (uint)(0x0u);
  goto L_7fbd04;
L_7fbcfb: ;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  fa = ecx; fb = 0x1u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ebp - 0x4u) = (uint)(ecx);
L_7fbd04: ;
  fa = (*(uint *)(ebp - 0x4u)) & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_7fbd42;
  edx = (uint)((*(uint *)(ebp - 0xcu)));
  fa = edx; fb = (*(uint *)(ebp - 0x4u));
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((uint)(int)(char)((*(uchar *)(edx + 0x40u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fbd40;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  edx = (uint)((*(uint *)(ebp - 0xcu)));
  fa = (*(uint *)(edx + ecx * 8u + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fbd40;
  eax = (uint)((*(uint *)(ebp - 0x4u)));
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  edx = (uint)((*(uint *)(ecx + eax * 8u + 0x8u)));
  eax = (uint)((*(uint *)(ebp - 0x4u)));
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  ecx = (uint)((*(uint *)(ecx + eax * 8u + 0x8u)));
  edx = (uint)((*(uint *)(edx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fbd40: ;
  goto L_7fbcfb;
L_7fbd42: ;
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  eax = (uint)FUN_00421cf0(ecx); edx = ghidra_edx;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007fbd50 (27 insns) */
undefined4 * FUN_007fbd50(undefined4 *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0xcu;
  *(uint *)(ebp - 0xcu) = (uint)(ecx);
  tmp = (uint)(((uint)GIMG(0x1415970u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebp - 0x1u));
  eax = (uint)(FUN_00e5cac0(ecx));
  esp += 0x4u;
  *(uint *)(ebp - 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(eax) = (uint)(0x0u);
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(edx + 0x8u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ebp - 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00e5cac0(ecx));
  esp += 0x4u;
  tmp = (uint)(((uint)GIMG(0x1415960u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_010829f0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebp - 0xcu)));
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4 *)eax;
}

/* lifted from 0x007fbea0 (2 insns) */
uint FUN_007fbea0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbf10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fbeb0 (2 insns) */
uint FUN_007fbeb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbf10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fbec0 (2 insns) */
uint FUN_007fbec0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fbf10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc0b0 (2 insns) */
uint FUN_007fc0b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x24ba741u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc0c0 (2 insns) */
uint FUN_007fc0c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fc660(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc0d0 (2 insns) */
uint FUN_007fc0d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fc660(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc0e0 (2 insns) */
uint FUN_007fc0e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fc660(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc0f0 (2 insns) */
uint FUN_007fc0f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fa180(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc100 (2 insns) */
uint FUN_007fc100(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fa150(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc110 (2 insns) */
uint FUN_007fc110(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fc660(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc120 (2 insns) */
uint FUN_007fc120(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fa180(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc130 (2 insns) */
uint FUN_007fc130(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fa130();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc140 (1 insns) */
uint FUN_007fc140(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(FUN_007f9860(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc160 (2 insns) */
uint FUN_007fc160(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00453540(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc170 (2 insns) */
uint FUN_007fc170(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fc150(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc180 (2 insns) */
uint FUN_007fc180(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc140(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc190 (2 insns) */
uint FUN_007fc190(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fc150(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1a0 (2 insns) */
uint FUN_007fc1a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc160(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1b0 (2 insns) */
uint FUN_007fc1b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fc150(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1c0 (2 insns) */
uint FUN_007fc1c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc160(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1d0 (2 insns) */
uint FUN_007fc1d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fc150(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1e0 (1 insns) */
uint FUN_007fc1e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(FUN_0047e680(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc1f0 (2 insns) */
uint FUN_007fc1f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_007fc1e0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc200 (44 insns) */
uint FUNCI_007fc200(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0x14u;
  *(uint *)(ebp - 0x14u) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415a9cu)));
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(ecx + 0x4u) = (uint)(((uint)GIMG(0x1415a84u)));
  edx = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(edx + 0x8u) = (uint)(((uint)GIMG(0x1415a74u)));
  eax = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(eax + 0x10u) = (uint)(((uint)GIMG(0x1415a64u)));
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(ecx + 0x18u) = (uint)(((uint)GIMG(0x1415a08u)));
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  fa = ecx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007f9fe0(ecx));
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  fa = ecx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fa060(ecx));
  edx = (uint)((*(uint *)(ebp - 0x14u)));
  fa = edx; fb = 0x78u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ebp - 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(ebp - 0x4u)));
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc272;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(ebp - 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fc272: ;
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  fa = ecx; fb = 0x68u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_004237d0(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  fa = ecx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00a16a20(ecx);
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  eax = FUNCI_007fb110(ecx); edx = ghidra_edx;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fc330 (115 insns) */
undefined4 FUN_007fc330(int *param_1)
{
  uint a0 = (uint)param_1;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[80]; stk[80] = 0u;
  stk[81] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0x24u;
  eax = (uint)(GetServer());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_7fc471;
  tmp = (uint)(0xc8u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)SP_cRegistry_GetCacheType(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  *(uint *)(ebp - 0xcu) = (uint)(eax);
  fa = (*(uint *)(ebp - 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc366;
  ecx = (uint)((*(uint *)(ebp - 0xcu)));
  eax = (uint)(FUN_00884a20(ecx));
  *(uint *)(ebp - 0x20u) = (uint)(eax);
  goto L_7fc36d;
L_7fc366: ;
  *(uint *)(ebp - 0x20u) = (uint)(0x0u);
L_7fc36d: ;
  eax = (uint)((*(uint *)(ebp - 0x20u)));
  *(uint *)(ebp - 0x4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(ebp - 0x4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00883870(*(uint *)esp));
  esp += 0x4u;
  *(uchar *)((uint)GIMG(0x164b1f0u)) = (uchar)(0x1u);
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(ebp - 0x8u) = (uint)(eax);
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415ae8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  *(uint *)(ebp - 0x10u) = (uint)(eax);
  fa = (*(uint *)(ebp - 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc40b;
  ecx = (uint)((*(uint *)(ebp - 0x10u)));
  eax = (uint)(FUN_007fba80(ecx));
  eax = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14159a4u)));
  ecx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ecx + 0x4u) = (uint)(((uint)GIMG(0x141598cu)));
  edx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(edx + 0x8u) = (uint)(((uint)GIMG(0x1415748u)));
  eax = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(((uint)GIMG(0x141597cu)));
  ecx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ebp - 0x1cu) = (uint)(ecx);
  goto L_7fc412;
L_7fc40b: ;
  *(uint *)(ebp - 0x1cu) = (uint)(0x0u);
L_7fc412: ;
  edx = (uint)((*(uint *)(ebp - 0x1cu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x164b410u))) & 0xffffffffu;
  if ((fa == fb)) goto L_7fc453;
  eax = (uint)((*(uint *)((uint)GIMG(0x164b410u))));
  *(uint *)(ebp - 0x18u) = (uint)(eax);
  fa = (*(uint *)(ebp - 0x1cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc437;
  ecx = (uint)((*(uint *)(ebp - 0x1cu)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ebp - 0x1cu)));
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fc437: ;
  ecx = (uint)((*(uint *)(ebp - 0x1cu)));
  *(uint *)((uint)GIMG(0x164b410u)) = (uint)(ecx);
  fa = (*(uint *)(ebp - 0x18u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc453;
  edx = (uint)((*(uint *)(ebp - 0x18u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)((*(uint *)(ebp - 0x18u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fc453: ;
  tmp = (uint)(((uint)GIMG(0x164b410u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007fb700(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp - 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(ebp - 0x8u)));
  eax = (uint)((*(uint *)(edx + 0x104u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7fc471: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1415accu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  *(uint *)(ebp - 0x14u) = (uint)(eax);
  fa = (*(uint *)(ebp - 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fc49e;
  ecx = (uint)((*(uint *)(ebp - 0x14u)));
  eax = (uint)(FUN_007fa350(ecx));
  *(uint *)(ebp - 0x24u) = (uint)(eax);
  goto L_7fc4a5;
L_7fc49e: ;
  *(uint *)(ebp - 0x24u) = (uint)(0x0u);
L_7fc4a5: ;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x007fcef0 (2 insns) */
uint FUN_007fcef0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fc860(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd490 (2 insns) */
uint FUN_007fd490(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x253acd2u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd4e0 (22 insns) */
uint FUN_007fd4e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x40u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7fd52a;
  xm[1].u[0] = *(uint *)(ecx + 0x44u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = *(float *)(ecx + 0x3cu);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7fd51d;
  xm[2].u[0] = *(uint *)(ecx + 0x40u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_7fd51d: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
L_7fd52a: ;
  fp[0] = (double)(*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x007fd540 (8 insns) */
uint FUN_007fd540(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)(ecx + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7fd560;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1415b84u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7fd560;
  *(uint *)(ecx + 0xcu) = xm[1].u[0];
L_7fd560: ;
  eax = (uint)(FUN_007f9550(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd5b0 (2 insns) */
uint FUN_007fd5b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x253add9u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd5c0 (22 insns) [esp_unbalanced] */
uint FUN_007fd5c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x40u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7fd600;
  xm[1].u[0] = *(uint *)(ecx + 0x44u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = *(float *)(ecx + 0x3cu);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_7fd5f3;
  xm[2].u[0] = *(uint *)(ecx + 0x40u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  goto L_7fd5fb;
L_7fd5f3: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_7fd5fb: ;
  *(uint *)(esp) = xm[0].u[0];
L_7fd600: ;
  fp[0] = (double)(*(float *)(esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(FUN_007fae90(ecx, ghidra_u2f(*(uint *)esp)));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x007fd640 (2 insns) */
uint FUN_007fd640(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x269a661u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd6f0 (1 insns) */
uint FUN_007fd6f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(FUN_007facf0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd840 (21 insns) */
uint FUN_007fd840(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x4cu)));
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[1];
  *(uint *)(esp) = xm[0].u[0];
  if ((!(fr == 0u))) goto L_7fd870;
  fp[0] = (double)(*(float *)(ecx + 0x10u));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x164b620u));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_7fd870: ;
  fa = (*(uchar *)(ecx + 0x48u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7fd887;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147105cu)));
  *(uint *)(esp) = xm[0].u[0];
L_7fd887: ;
  fp[0] = (double)(*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x007fd890 (57 insns) */
uint FUN_007fd890(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x10u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7fd8a4;
  *(uint *)(esi + 0x10u) = xm[0].u[0];
L_7fd8a4: ;
  eax = (uint)(FUN_007f9550(ecx));
  xm[1].u[0] = *(uint *)(esi + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].q[0] = xm[2].q[1] = 0;
  xm[0].u[0] = *(uint *)(esi + 0x44u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x40u));
  fda = xm[1].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_7fd903;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7fd934;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007facf0(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fd934;
  fp[0] = (double)(*(double *)((uint)GIMG(0x1415dc8u)));
  ecx = (uint)(esi);
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  fp[0] = fp[0] / (double)*(float *)(esp + 0x4u);
  fp[0] = -fp[0];
  *(float *)(esi + 0x14u) = (float)fp[0];
  eax = (uint)(FUN_007f9550(ecx));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_7fd903: ;
  fda = xm[1].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_7fd934;
  fp[0] = (double)(*(double *)((uint)GIMG(0x1415dc8u)));
  ecx = (uint)(esi);
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  fp[1] = fp[1] / (double)*(float *)(esp + 0x8u);
  fp[0] = fp[0] * fp[1];
  fp[1] = (double)(1.0);
  fp[1] = fp[1] - (double)*(float *)(esi + 0x20u);
  fp[1] = fp[1] - (double)*(float *)(esi + 0x24u);
  fp[0] = fp[0] / fp[1];
  *(float *)(esi + 0xcu) = (float)fp[0];
  eax = (uint)(FUN_007f9550(ecx));
L_7fd934: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd940 (16 insns) */
uint FUN_007fd940(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007faa30(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd970 (7 insns) */
uint FUN_007fd970(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd990 (7 insns) */
uint FUN_007fd990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd9b0 (4 insns) */
uint FUN_007fd9b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fd9c0 (2 insns) */
uint FUN_007fd9c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fda30(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fda80 (14 insns) */
uint FUN_007fda80(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x8u) = (uint)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415dd0u)));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdb50 (2 insns) */
uint FUN_007fdb50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x254cb67u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdbc0 (110 insns) [st0_lost] */
uint FUN_007fdbc0(void *this, int param_1, int param_2)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ulonglong tq;
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_007f9b80());
  esp += 0x8u;
  fa = ebx & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa == fb)) goto L_7fdc6a;
  fa = ebx & 0xffffffffu; fb = 0x15u & 0xffffffffu;
  if ((fa == fb)) goto L_7fdc49;
  fa = ebx & 0xffffffffu; fb = 0x24f6efau & 0xffffffffu;
  if ((fa != fb)) goto L_7fdce0;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fdce0;
  fa = (*(uint *)(edi + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x30u)));
  edx = (edx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  edx = (uint)((edx & 0xffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi - 0xcu)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)((esi - 0xcu));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_7fdce0;
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  edi = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
L_7fdc2b: ;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi + 0x18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (uint)eax;
L_7fdc49: ;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fdce0;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  fr = edx & edx;
  if ((fr == 0u)) goto L_7fdce0;
  eax = (uint)((*(uint *)(edi + 0x18u)));
  eax = (uint)((*(uint *)(eax + 0x18u)));
  edi = (uint)((*(uint *)(edx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  goto L_7fdc2b;
L_7fdc6a: ;
  fa = (*(uint *)(esi + 0x30u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fdcd3;
  fa = (*(uint *)(esi + 0x34u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fdcd3;
  edi = (uint)((esi + 0x3cu));
  ecx = (uint)(edi);
  tq = (ulonglong)(FUN_0093a3a0(ecx)); eax = (uint)tq; edx = (uint)(tq >> 32);
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  *(uint *)(esp + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  fp[0] = (double)((double)*(longlong *)(esp + 0xcu));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] * (double)*(float *)(edi + 0x14u);
  *(float *)(esp + 0x20u) = (float)fp[0];
  fp[0] = fp[0] - (double)*(float *)(esi + 0x38u);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp)); /* fix_lift_ecx */
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u))); /* fix_lift_ecx */
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  *(float *)(esi + 0x38u) = (float)fp[0];
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fdce0;
L_7fdcd3: ;
  eax = (uint)((*(uint *)(esi - 0xcu)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  ecx = (uint)((esi - 0xcu));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7fdce0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x007fdce0 (6 insns) [esp_unbalanced] */
uint FUN_007fdce0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_007fdce0(uint a0, uint a1) { return FUN_007fdce0(a0, a1); }

/* lifted from 0x007fdcf0 (7 insns) */
uint FUN_007fdcf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x254cc84u & 0xffffffffu;
  if ((fa == fb)) goto L_7fdd04;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f9bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7fdd04: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdd10 (66 insns) */
uint FUNCI_007fdd10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  ulonglong tq;
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uchar *)(esp + 0xbu) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_7fdda6;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fdd5d;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fdd5d;
  edx = (uint)((*(uint *)(ecx)));
  edi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(edx + 0x44u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  eax = (uint)((*(uint *)(edi + 0x30u)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  edx = (uint)((ecx & 0xffu));
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7fdd5d: ;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7fdd9b;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fdd9b;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fdd7f;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fdd7f: ;
  edi = (uint)((esi + 0x48u));
  ecx = (uint)(edi);
  tq = (ulonglong)(FUN_0093a3a0(ecx)); eax = (uint)tq; edx = (uint)(tq >> 32);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  fp[0] = (double)((double)*(longlong *)(esp + 0x10u));
  fp[0] = fp[0] * (double)*(float *)(edi + 0x14u);
  *(float *)(esi + 0x44u) = (float)fp[0];
L_7fdd9b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_7fdda6: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fddd0 (16 insns) */
uint FUN_007fddd0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007fb2e0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fde00 (47 insns) */
uint FUN_007fde00(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  fa = esi; fb = (*(uint *)(eax + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fde63;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_7fde20: ;
  ecx = (uint)((*(uint *)(esi)));
  edi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fde2f;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fde2f: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fde50;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x243a853u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fde50;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fde50: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi) = (uint)(edi);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ecx + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fde20;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fde63: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fde70 (40 insns) */
uint FUN_007fde70(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = esi; fb = (*(uint *)(edi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fdec7;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  *(uint *)(ecx) = (uint)(((uint)GIMG(0x1415fa4u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fdec2;
L_7fdeb2: ;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fdeb2;
L_7fdec2: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fdec7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fded0 (11 insns) */
uint FUN_007fded0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415fa4u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = edx; fb = (*(uint *)(ecx + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf00 (7 insns) */
uint FUN_007fdf00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf20 (4 insns) */
uint FUN_007fdf20(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf30 (7 insns) */
uint FUN_007fdf30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x44u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf50 (2 insns) */
uint FUN_007fdf50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe330(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf60 (2 insns) */
uint FUN_007fdf60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe330(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdfe0 (36 insns) */
uint FUN_007fdfe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_007f9ae0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe030;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x254a4bbu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fe02f;
  fa = (*(uint *)(esi + 0x38u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fe026;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00985db0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe026: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00985db0(ecx, *(uint *)esp);
  esp += 0x4u;
L_7fe02f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fe030: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0b0 (2 insns) */
uint FUN_007fe0b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x33f7ad6u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0c0 (2 insns) */
uint FUN_007fe0c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe390(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0d0 (2 insns) */
uint FUN_007fe0d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe390(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0e0 (19 insns) */
uint FUN_007fe0e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_7fe0fd;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe0fd;
  *(uint *)(esi + 0x40u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe0fd: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007f9ae0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe110 (9 insns) */
uint FUN_007fe110(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx + 0x40u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe127;
  *(uint *)(ecx + 0x40u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_7fe127: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe3f0 (242 insns) */
uint FUN_007fe3f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe633;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7fe633;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe633;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fe130(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_7fe629;
  eax = (uint)((*(uint *)(edi + 0x3cu)));
  fa = eax & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa > fb)) goto L_7fe629;
  switch (eax) {
    case 0: goto L_7fe44f;
    case 1: goto L_7fe46d;
    case 2: goto L_7fe48b;
    case 3: goto L_7fe4a9;
    case 4: goto L_7fe4c7;
    case 5: goto L_7fe4e5;
    case 6: goto L_7fe503;
    case 7: goto L_7fe524;
    case 8: goto L_7fe545;
    case 9: goto L_7fe545;
    case 10: goto L_7fe59d;
    case 11: goto L_7fe59d;
    case 12: goto L_7fe5bd;
    case 13: goto L_7fe5bd;
    case 14: goto L_7fe5dd;
    case 15: goto L_7fe5ec;
    case 16: goto L_7fe580;
    case 17: goto L_7fe5fe;
    case 18: goto L_7fe608;
    case 19: goto L_7fe608;
    default: ghidra_trap();
  }
L_7fe44f: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe46d: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe48b: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4a9: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4c7: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4e5: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe503: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe524: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe545: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  ebx = (uint)(eax);
  esp += 0x4u;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7fe629;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  edx = (uint)((*(uint *)(ebx)));
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((eax & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
L_7fe57b: ;
  edx = (uint)((*(uint *)(edx + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7fe580: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
L_7fe588: ;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe59d: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xau & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  goto L_7fe57b;
L_7fe5bd: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  goto L_7fe57b;
L_7fe5dd: ;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7fe580;
L_7fe5ec: ;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7fe580;
L_7fe5fe: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  goto L_7fe588;
L_7fe608: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x58u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0x12u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7fe629: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_7fe633: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe4a9 (14 insns) [esp_unbalanced] */
uint FUN_007fe4a9(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe524 (14 insns) [esp_unbalanced] */
uint FUN_007fe524(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe57b (2 insns) */
uint FUN_007fe57b(uint p_ecx, uint p_edx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  edx = (uint)((*(uint *)(edx + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)());
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe580(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe580 (12 insns) [esp_unbalanced] */
uint FUN_007fe580(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe59d (13 insns) */
uint FUN_007fe59d(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) {
  ghidra_in_edi = edi;
  eax = FUN_007fe629(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xau & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe57b(ecx, edx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe5bd (21 insns) [esp_unbalanced] */
uint FUN_007fe5bd(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe57b(ecx, edx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_7fe629: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe629 (8 insns) [esp_unbalanced] */
uint FUN_007fe629(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fe63c: not lifted: insn in @7fe63d */
uint FUN_007fe63c() { ghidra_unimplemented("FUN_007fe63c"); return 0u; }

/* lifted from 0x007fe690 (47 insns) */
uint FUN_007fe690(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  fa = esi; fb = (*(uint *)(eax + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fe6f3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_7fe6b0: ;
  ecx = (uint)((*(uint *)(esi)));
  edi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe6bf;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe6bf: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe6e0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x243c076u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fe6e0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe6e0: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi) = (uint)(edi);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ecx + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fe6b0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fe6f3: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe700 (40 insns) */
uint FUN_007fe700(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = esi; fb = (*(uint *)(edi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe757;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  *(uint *)(ecx) = (uint)(((uint)GIMG(0x1416040u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fe752;
L_7fe742: ;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fe742;
L_7fe752: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe757: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe760 (11 insns) */
uint FUN_007fe760(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1416040u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = edx; fb = (*(uint *)(ecx + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe790 (2 insns) */
uint FUN_007fe790(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x255e38eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe7a0 (4 insns) */
uint FUN_007fe7a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(ecx + 0x68u)) & 0xffffffffu; fb = 0x25a5f84u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe8c0 (35 insns) */
uint FUN_007fe8c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7fe912;
  fa = (*(uint *)(esi + 0x68u)) & 0xffffffffu; fb = 0x25a61c5u & 0xffffffffu;
  if ((fa != fb)) goto L_7fe912;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x4u));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  eax = (uint)(FUN_007fa520(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe912;
  eax = (uint)((*(uint *)(esi + 0x74u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_7fe912;
  switch (eax) {
    case 0: goto L_7fe907;
    case 1: goto L_7fe912;
    case 2: goto L_7fe907;
    case 3: goto L_7fe903;
    default: ghidra_trap();
  }
L_7fe903: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  goto L_7fe909;
L_7fe907: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
L_7fe909: ;
  ecx = (uint)(esi);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7fe912: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007fb480(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fe920: not lifted: write operand es @7fe920 */
uint FUN_007fe920() { ghidra_unimplemented("FUN_007fe920"); return 0u; }

/* lifted from 0x007fe990 (17 insns) */
uint FUN_007fe990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fb440(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe9d0 (7 insns) */
uint FUN_007fe9d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe9f0 (4 insns) */
uint FUN_007fe9f0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea00 (7 insns) */
uint FUN_007fea00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea20 (2 insns) */
uint FUN_007fea20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe7b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea30 (2 insns) */
uint FUN_007fea30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea40 (2 insns) */
uint FUN_007fea40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea50 (2 insns) */
uint FUN_007fea50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe7b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007feb40 (15 insns) */
uint FUN_007feb40(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx - 0x4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x8u) = (uint)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14161f4u)));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fed8a (6 insns) [esp_unbalanced] */
uint FUN_007fed8a(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fee47: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007fee47() { ghidra_unimplemented("FUN_007fee47"); return 0u; }

uint LAB_007fee47() { ghidra_unimplemented("LAB_007fee47"); return 0u; }

/* 0x007ff333: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007ff333() { ghidra_unimplemented("FUN_007ff333"); return 0u; }

uint LAB_007ff333() { ghidra_unimplemented("LAB_007ff333"); return 0u; }

/* lifted from 0x007ff3ef (5 insns) [esp_unbalanced] */
uint FUN_007ff3ef(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007ff3ef(uint a0, uint a1) { return FUN_007ff3ef(a0, a1); }

/* lifted from 0x007ff4c0 (2 insns) */
uint FUN_007ff4c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x25611edu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4d0 (2 insns) */
uint FUN_007ff4d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4e0 (2 insns) */
uint FUN_007ff4e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4f0 (2 insns) */
uint FUN_007ff4f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff500 (2 insns) */
uint FUN_007ff500(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff540 (2 insns) */
uint FUN_007ff540(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x254aa82u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff550 (9 insns) */
uint FUN_007ff550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x254aa7eu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff56b;
  fa = eax & 0xffffffffu; fb = 0x254a4bbu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff56b;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f9800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7ff56b: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff570 (35 insns) */
uint FUNCI_007ff570(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7ff5c0;
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_7ff5c0;
  fa = (*(uchar *)(esi + 0xdu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7ff597;
  fa = (*(uchar *)(esi + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7ff597;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uchar *)(esi + 0xcu) = (uchar)(0x1u);
L_7ff597: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  eax = (uint)((*(uint *)(esi + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x10u)));
  ebx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x18u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f5eb0(*(uint *)esp, *(uint *)(esp + 0x4u), ghidra_u2f(*(uint *)(esp + 0x8u))));
  edx = (uint)((*(uint *)(ebx + 0x5cu)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7ff5c0: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff5d0 (6 insns) */
uint FUN_007ff5d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(ecx + 0x18u) = (uint)(eax);
  *(uint *)(ecx + 0x14u) = (uint)(edx);
  *(uchar *)(ecx + 0xdu) = (uchar)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff5f0 (4 insns) */
uint FUN_007ff5f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x14u) = (uint)(eax);
  *(uchar *)(ecx + 0xdu) = (uchar)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff660 (2 insns) */
uint FUN_007ff660(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x269efe5u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff670 (9 insns) */
uint FUN_007ff670(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x269efe1u & 0xffffffffu;
  if ((fa == fb)) goto L_7ff68b;
  fa = eax & 0xffffffffu; fb = 0x254a4bbu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff68b;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f9800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7ff68b: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff690 (6 insns) */
uint FUN_007ff690(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x18u) = xm[0].u[0];
  *(uchar *)(ecx + 0xdu) = (uchar)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6b0 (4 insns) */
uint FUN_007ff6b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x18u) = xm[0].u[0];
  *(uchar *)(ecx + 0xdu) = (uchar)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6d0 (3 insns) */
uint FUN_007ff6d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x1cu) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6e0 (7 insns) */
uint FUN_007ff6e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff700 (4 insns) */
uint FUN_007ff700(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff710 (7 insns) */
uint FUN_007ff710(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff730 (2 insns) */
uint FUN_007ff730(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007ff7a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff8c0 (14 insns) */
uint FUN_007ff8c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x8u) = (uint)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1416460u)));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff940 (16 insns) */
uint FUN_007ff940(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007fb250(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff970 (7 insns) */
uint FUN_007ff970(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x34u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff990 (7 insns) */
uint FUN_007ff990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x38u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff9b0 (4 insns) */
uint FUN_007ff9b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffa30 (2 insns) */
uint FUN_007ffa30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x33c9c5bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffa40 (2 insns) */
uint FUN_007ffa40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00800060(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffc50 (9 insns) */
uint FUN_007ffc50(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ffc67;
  *(uint *)(ecx + 0x1cu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_7ffc67: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffc70 (372 insns) */
uint FUN_007ffc70(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  uint fz = 0u, fs = 0u, fcf = 0u, fo = 0u, fpf = 0u;
  ghidra_xmm xm[8];
  esp = (uint)&stk[79]; stk[79] = 0u;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)(FUN_007ffa50(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_7ffc8e;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffc8e: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x18u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa > fb)) goto L_7fffff;
  switch (eax) {
    case 0: goto L_7ffcae;
    case 1: goto L_7ffcc6;
    case 2: goto L_7ffce0;
    case 3: goto L_7ffd02;
    case 4: goto L_7ffd24;
    case 5: goto L_7ffd78;
    case 6: goto L_7ffd5a;
    case 7: goto L_7ffd93;
    case 8: goto L_7ffdae;
    case 9: goto L_7ffdc8;
    case 10: goto L_7ffde3;
    case 11: goto L_7ffe7d;
    case 12: goto L_7ffeaa;
    case 13: goto L_7ffee9;
    case 14: goto L_7fff02;
    case 15: goto L_7fff1e;
    case 16: goto L_7fff41;
    case 17: goto L_7fff41;
    case 18: goto L_7fff41;
    case 19: goto L_7fffdb;
    default: ghidra_trap();
  }
L_7ffcae: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffcc6: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fb = (0x1u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffce0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fffff;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffd02: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fffff;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffd24: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fffff;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_7ffd4e;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  fz = ((fa == fb)) ? 1u : 0u; fs = (((((fa - fb) & 0xffffffffu) & 0x80000000u) != 0u)) ? 1u : 0u; fcf = ((fa < fb)) ? 1u : 0u; fo = ((((fa ^ fb) & (fa ^ ((fa - fb) & 0xffffffffu)) & 0x80000000u) != 0u)) ? 1u : 0u; fpf = (GPF(fa - fb)) ? 1u : 0u;
L_7ffd48: ;
  if ((!(fz != 0u))) goto L_7fffcf;
L_7ffd4e: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffd5a: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_7fffcf;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & 0x1eu;
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80u) != 0u)) ? 1u : 0u; fcf = (0) ? 1u : 0u; fo = (0) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
  goto L_7ffd48;
L_7ffd78: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fb = (0x2u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffd93: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fb = (0x3u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffdae: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fb = (0x1u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffdc8: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  fb = (0x4u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffde3: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc4u)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  eax = (uint)(FUN_005f2350(ecx, *(uint *)esp));
  esp += 0x4u;
L_7ffe73: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffe7d: ;
  ebp = (uint)((*(uint *)(ebp + 0x24u)));
  fa = ebp & 0xffffffffu; fb = 0x7fffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_7fffff;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7ffeaa: ;
  fa = (*(uint *)(ebp + 0x24u)) & 0xffffffffu; fb = 0x7fffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_7fffff;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_7fffff;
L_7ffed0: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7fffff;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebp + 0x24u)) & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  goto L_7ffed0;
L_7ffee9: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(ebp + 0x24u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7fff02: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xa4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(ebp + 0x24u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7fff1e: ;
  fa = (*(uint *)(ebp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fffff;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x44u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7fff41: ;
  fa = (*(uint *)(ebp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fff55;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  goto L_7fff57;
L_7fff55: ;
  edi = (uint)(0u);
  fr = 0u;
L_7fff57: ;
  fa = (*(uint *)(ebp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fff6b;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x58u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  goto L_7fff6d;
L_7fff6b: ;
  esi = (uint)(0u);
  fr = 0u;
L_7fff6d: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fffff;
  fr = esi & esi;
  if ((fr == 0u)) goto L_7fffff;
  ebp = (uint)((*(uint *)(ebp + 0x18u)));
  fa = ebp & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa != fb)) goto L_7fff9c;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xf8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7fff9c: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xf8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebp & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa == fb)) goto L_7ffe73;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_7ffd4e;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xf8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_7ffd4e;
L_7fffcf: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return (uint)eax;
L_7fffdb: ;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)namespace_sTreeFocusVisitorFunc)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1cu) = (uchar)(0x0u);
  *(uint *)(esp + 0x20u) = (uint)(0x1u);
  eax = (uint)(VisitWindowTreeBreadthFirst(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x1cu))) & 0xffu);
  esp += 0xcu;
L_7fffff: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_in_ebx = ebx;
  eax = FUN_00800000(); edx = ghidra_edx;
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00800000 (6 insns) [esp_unbalanced] */
uint FUN_00800000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x0080000c: not lifted: bad insn */
uint FUN_0080000c() { ghidra_unimplemented("FUN_0080000c"); return 0u; }

/* lifted from 0x008000b0 (8 insns) */
uint FUN_008000b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8000c5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8000c5;
  *(uint *)(eax) = (uint)(0x279bf9eu);
L_8000c5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008000d0 (2 insns) */
uint FUN_008000d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416634u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008000e0 (8 insns) */
uint FUN_008000e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8000f5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8000f5;
  *(uint *)(eax) = (uint)(0x106f14bu);
L_8000f5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800100 (2 insns) */
uint FUN_00800100(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416660u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800110 (8 insns) */
uint FUN_00800110(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800125;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800125;
  *(uint *)(eax) = (uint)(0x10ede03u);
L_800125: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800130 (2 insns) */
uint FUN_00800130(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416688u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800140 (8 insns) */
uint FUN_00800140(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800155;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800155;
  *(uint *)(eax) = (uint)(0x15cbbd6u);
L_800155: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800160 (2 insns) */
uint FUN_00800160(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14166acu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800170 (8 insns) */
uint FUN_00800170(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800185;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800185;
  *(uint *)(eax) = (uint)(0x4c04b4eu);
L_800185: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800190 (2 insns) */
uint FUN_00800190(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14166d8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001a0 (8 insns) */
uint FUN_008001a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8001b5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8001b5;
  *(uint *)(eax) = (uint)(0x4c04b4du);
L_8001b5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001c0 (2 insns) */
uint FUN_008001c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416700u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001d0 (8 insns) */
uint FUN_008001d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8001e5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8001e5;
  *(uint *)(eax) = (uint)(0x2086743u);
L_8001e5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001f0 (2 insns) */
uint FUN_008001f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416724u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800200 (8 insns) */
uint FUN_00800200(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800215;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800215;
  *(uint *)(eax) = (uint)(0x238ea36u);
L_800215: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800220 (2 insns) */
uint FUN_00800220(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416748u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800230 (8 insns) */
uint FUN_00800230(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800245;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800245;
  *(uint *)(eax) = (uint)(0x2c200ceu);
L_800245: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800250 (2 insns) */
uint FUN_00800250(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141676cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800260 (8 insns) */
uint FUN_00800260(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800275;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800275;
  *(uint *)(eax) = (uint)(0x2bcfc18u);
L_800275: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800280 (2 insns) */
uint FUN_00800280(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416790u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800290 (8 insns) */
uint FUN_00800290(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8002a5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8002a5;
  *(uint *)(eax) = (uint)(0x2bcfc0eu);
L_8002a5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002b0 (2 insns) */
uint FUN_008002b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14167b4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002c0 (8 insns) */
uint FUN_008002c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8002d5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8002d5;
  *(uint *)(eax) = (uint)(0x372e920u);
L_8002d5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002e0 (2 insns) */
uint FUN_008002e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14167dcu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002f0 (8 insns) */
uint FUN_008002f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800305;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800305;
  *(uint *)(eax) = (uint)(0x39a721cu);
L_800305: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800310 (2 insns) */
uint FUN_00800310(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416800u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800320 (8 insns) */
uint FUN_00800320(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800335;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800335;
  *(uint *)(eax) = (uint)(0x540037eu);
L_800335: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800340 (2 insns) */
uint FUN_00800340(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416820u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800350 (8 insns) */
uint FUN_00800350(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800365;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800365;
  *(uint *)(eax) = (uint)(0x53eb32au);
L_800365: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800370 (2 insns) */
uint FUN_00800370(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141684cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800380 (8 insns) */
uint FUN_00800380(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800395;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800395;
  *(uint *)(eax) = (uint)(0x109c69du);
L_800395: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003a0 (2 insns) */
uint FUN_008003a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416870u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003b0 (8 insns) */
uint FUN_008003b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8003c5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8003c5;
  *(uint *)(eax) = (uint)(0x4ea92a3u);
L_8003c5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003d0 (2 insns) */
uint FUN_008003d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141689cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003e0 (8 insns) */
uint FUN_008003e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8003f5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8003f5;
  *(uint *)(eax) = (uint)(0x24ba741u);
L_8003f5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800400 (2 insns) */
uint FUN_00800400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14168bcu)));
  ghidra_edx = edx; return eax;
}

uint LAB_00800400(uint p_ecx, uint a0) { return FUN_00800400(p_ecx, a0); }

/* lifted from 0x00800410 (8 insns) */
uint FUN_00800410(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800425;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800425;
  *(uint *)(eax) = (uint)(0x255e38eu);
L_800425: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800430 (2 insns) */
uint FUN_00800430(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14168e4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800440 (8 insns) */
uint FUN_00800440(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800455;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800455;
  *(uint *)(eax) = (uint)(0x25611edu);
L_800455: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800460 (2 insns) */
uint FUN_00800460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416910u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800470 (8 insns) */
uint FUN_00800470(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800485;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800485;
  *(uint *)(eax) = (uint)(0x33c9c5bu);
L_800485: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800490 (2 insns) */
uint FUN_00800490(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416940u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004a0 (8 insns) */
uint FUN_008004a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8004b5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8004b5;
  *(uint *)(eax) = (uint)(0x254cb67u);
L_8004b5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004c0 (2 insns) */
uint FUN_008004c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416970u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004d0 (8 insns) */
uint FUN_008004d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8004e5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8004e5;
  *(uint *)(eax) = (uint)(0x33f7ad6u);
L_8004e5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004f0 (2 insns) */
uint FUN_008004f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14169a4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800500 (8 insns) */
uint FUN_00800500(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800515;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800515;
  *(uint *)(eax) = (uint)(0x253acd2u);
L_800515: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800520 (2 insns) */
uint FUN_00800520(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14169d0u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800530 (8 insns) */
uint FUN_00800530(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800545;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800545;
  *(uint *)(eax) = (uint)(0x253add9u);
L_800545: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800550 (2 insns) */
uint FUN_00800550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14153e0u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800560 (8 insns) */
uint FUN_00800560(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800575;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800575;
  *(uint *)(eax) = (uint)(0x269a661u);
L_800575: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800580 (2 insns) */
uint FUN_00800580(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1415404u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800590 (8 insns) */
uint FUN_00800590(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8005a5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8005a5;
  *(uint *)(eax) = (uint)(0x254aa82u);
L_8005a5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005b0 (2 insns) */
uint FUN_008005b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a20u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005c0 (8 insns) */
uint FUN_008005c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8005d5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8005d5;
  *(uint *)(eax) = (uint)(0x269efe5u);
L_8005d5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005e0 (2 insns) */
uint FUN_008005e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a58u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800880 (8 insns) */
uint FUN_00800880(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800895;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800895;
  *(uint *)(eax) = (uint)(0x106f61eu);
L_800895: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008008a0 (2 insns) */
uint FUN_008008a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a8cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008008b0 (24 insns) */
uint FUN_008008b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8008bd;
  eax = (uint)(FUN_009512c0());
L_8008bd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416aa0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x60u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8008f0;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00804e20(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8008f0;
  ecx = (uint)((eax + 0x8u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x105a94bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8008f0: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800900 (24 insns) */
uint FUN_00800900(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80090d;
  eax = (uint)(FUN_009512c0());
L_80090d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416abcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80093f;
  ecx = (uint)(eax);
  FUN_0080cf00(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80093f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80093f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800950 (24 insns) */
uint FUN_00800950(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80095d;
  eax = (uint)(FUN_009512c0());
L_80095d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416adcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2c8u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800992;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007f5c20(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800992;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800992: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008009a0 (24 insns) */
uint FUN_008009a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8009ad;
  eax = (uint)(FUN_009512c0());
L_8009ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416af8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x21cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8009e2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081d510(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8009e2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8009e2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008009f0 (24 insns) */
uint FUN_008009f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8009fd;
  eax = (uint)(FUN_009512c0());
L_8009fd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b14u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x230u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a32;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081d020(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a32;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800a32: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800a40 (24 insns) */
uint FUN_00800a40(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800a4d;
  eax = (uint)(FUN_009512c0());
L_800a4d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x88cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a82;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081aa00(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a82;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800a82: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800a90 (24 insns) */
uint FUN_00800a90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800a9d;
  eax = (uint)(FUN_009512c0());
L_800a9d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b58u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8ccu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800ad2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081b000(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800ad2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800ad2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ae0 (24 insns) */
uint FUN_00800ae0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800aed;
  eax = (uint)(FUN_009512c0());
L_800aed: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b74u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b22;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00829dd0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b22;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800b22: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800b30 (24 insns) */
uint FUN_00800b30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800b3d;
  eax = (uint)(FUN_009512c0());
L_800b3d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b90u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x78u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b6f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00833110(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b6f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800b6f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800b80 (24 insns) */
uint FUN_00800b80(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800b8d;
  eax = (uint)(FUN_009512c0());
L_800b8d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x90u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800bc2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00816860(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800bc2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800bc2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800bd0 (24 insns) */
uint FUN_00800bd0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800bdd;
  eax = (uint)(FUN_009512c0());
L_800bdd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416bc4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c0f;
  ecx = (uint)(eax);
  cSPUILayerIdWinProc_cSPUILayerIdWinProc(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c0f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800c0f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800c20 (24 insns) */
uint FUN_00800c20(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800c2d;
  eax = (uint)(FUN_009512c0());
L_800c2d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416be0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c5f;
  ecx = (uint)(eax);
  FUN_0082f0b0(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c5f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800c5f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800c70 (24 insns) */
uint FUN_00800c70(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800c7d;
  eax = (uint)(FUN_009512c0());
L_800c7d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416bfcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x68u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800caf;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00835cc0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800caf;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800caf: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800cc0 (24 insns) */
uint FUN_00800cc0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800ccd;
  eax = (uint)(FUN_009512c0());
L_800ccd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x834u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d02;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00834020(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d02;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800d02: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800d10 (24 insns) */
uint FUN_00800d10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800d1d;
  eax = (uint)(FUN_009512c0());
L_800d1d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c2cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x98u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d52;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00830810(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d52;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800d52: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800d60 (24 insns) */
uint FUN_00800d60(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800d6d;
  eax = (uint)(FUN_009512c0());
L_800d6d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c50u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x160u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800da2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00830950(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800da2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x6ec581fdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800da2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800db0 (24 insns) */
uint FUN_00800db0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800dbd;
  eax = (uint)(FUN_009512c0());
L_800dbd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c68u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800def;
  ecx = (uint)(eax);
  cSPUIVariableWidthDrawable_cSPUIVariableWidthDrawable(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800def;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x6ec581fdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800def: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800e00 (24 insns) */
uint FUN_00800e00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800e0d;
  eax = (uint)(FUN_009512c0());
L_800e0d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c8cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x44u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e3f;
  ecx = (uint)(eax);
  FUN_00812b70(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e3f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800e3f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800e50 (24 insns) */
uint FUN_00800e50(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800e5d;
  eax = (uint)(FUN_009512c0());
L_800e5d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ca4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e8f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fbf40(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e8f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800e8f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ea0 (27 insns) */
uint FUN_00800ea0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800ead;
  eax = (uint)(FUN_009512c0());
L_800ead: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416cc4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800eeb;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff400(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800eeb;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800eeb: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ef0 (28 insns) */
uint FUN_00800ef0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800efd;
  eax = (uint)(FUN_009512c0());
L_800efd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ce8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x90u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f3d;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff470(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f3d;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800f3d: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800f50 (24 insns) */
uint FUN_00800f50(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800f5d;
  eax = (uint)(FUN_009512c0());
L_800f5d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f8f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff9f0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f8f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800f8f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800fa0 (24 insns) */
uint FUN_00800fa0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800fad;
  eax = (uint)(FUN_009512c0());
L_800fad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x60u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800fdf;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fdab0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800fdf;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800fdf: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801000 (24 insns) */
uint FUN_00801000(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80100d;
  eax = (uint)(FUN_009512c0());
L_80100d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d64u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80103f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fe070(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80103f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80103f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801050 (24 insns) */
uint FUN_00801050(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80105d;
  eax = (uint)(FUN_009512c0());
L_80105d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d88u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80108f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fd460(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80108f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80108f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008010a0 (28 insns) */
uint FUN_008010a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8010ad;
  eax = (uint)(FUN_009512c0());
L_8010ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416db0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8010ef;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(eax);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_007fd570(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8010ef;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8010ef: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801100 (25 insns) */
uint FUN_00801100(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80110d;
  eax = (uint)(FUN_009512c0());
L_80110d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ddcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_801141;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fd610(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_801141;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_801141: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801150 (24 insns) */
uint FUN_00801150(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80115d;
  eax = (uint)(FUN_009512c0());
L_80115d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416e0cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80118f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff510(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80118f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80118f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008011a0 (24 insns) */
uint FUN_008011a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8011ad;
  eax = (uint)(FUN_009512c0());
L_8011ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416e3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8011df;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff620(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8011df;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8011df: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801210 (6 insns) */
uint FUN_00801210(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx - 0x30u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xffffff94u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801220 (1 insns) */
// upstream: Object::AddRef (vtable_names.txt)
uint Object_AddRef_401220(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801230 (1 insns) */
// upstream: Object::Release (vtable_names.txt)
uint Object_Release_401230(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801240 (11 insns) */
uint FUN_00801240(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x1786bb8u & 0xffffffffu;
  if ((fa == fb)) goto L_801254;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(cSPUIPropertyLayout_AsInterface(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_801254: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80125e;
  eax = (uint)((ecx + 0x78u));
  ghidra_edx = edx; return eax;
L_80125e: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801270 (2 insns) */
uint FUN_00801270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(cSPUICursorManager_GetFactoryType(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008012b0 (2 insns) */
uint FUN_008012b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x78u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(cSPUICursorManager_GetFactoryType(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801300 (6 insns) */
uint FUN_00801300(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0xf121293au & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801320 (2 insns) */
uint FUN_00801320(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x23fca8eu);
  ghidra_edx = edx; return eax;
}
