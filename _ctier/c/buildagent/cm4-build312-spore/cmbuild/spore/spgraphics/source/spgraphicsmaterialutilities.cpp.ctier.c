/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00713cb0 @ 0x00713cb0 (SporeApp(V2).c:458702) [ci_lift, frame, reloc_const, vcall_this_explicit, vcall_unknown_this]
undefined4 FUN_00713cb0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = D3DXGetVertexShaderProfile(DAT_016f89d0);
  pcVar1 = 
  "float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
  ;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
                            ,pcVar5 + -((int)GIMG(0x140cad8)),0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    uVar2 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a218);
    iVar3 = (**(code **)(iVar3 + 0x16c))(DAT_016f89d0,uVar2);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  uVar2 = D3DXGetPixelShaderProfile(DAT_016f89d0);
  pcVar1 = "struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}";
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}"
                            ,pcVar5 + -((int)GIMG(0x140ca80)),0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    piVar4 = (int *)(**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a21c);
    iVar3 = (**(code **)(iVar3 + 0x1a8))(DAT_016f89d0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00713f20 @ 0x00713f20 (SporeApp(V2).c:458778) [code_label, reloc_const]
#undef _DAT_0162a2fc
#define _DAT_0162a2fc (*(undefined4 *)GIMG(0x162a2fc))
void FUN_00713f20(void)
{
  extern uint LAB_00713e40();
  int iVar1;
  
  iVar1 = FUN_011fa000(0x7ffffffe);
  if (iVar1 == 0) {
    iVar1 = FUN_00713cb0();
    if (iVar1 != 0) {
      FUN_011f4440((undefined4 *)&DAT_0162a2e8,0x7ffffffe,0,0,0,0x101,0x200,0x100,0x200);
      FUN_011f44f0(((int)GIMG(0x162a2e8)));
      _DAT_0162a2fc = &LAB_00713e40;
      FUN_00435480((DWORD *)&DAT_0162a3a0);
      return;
    }
  }
  return;
}
#undef _DAT_0162a2fc
