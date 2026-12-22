// ==== from src/auto/typed/SP_cGraphicsSystem__repo_names.cpp ====
#include "compat.h"
#include "SP/cGraphicsSystem.h"

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetSplatterRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5c80 (SporeApp(V2).c:557657, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetSplatterRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mGIFExportTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitSplatterTexture();
  }
  *param_1 = ((undefined4)mGIFExportRectID.mPageID);
  param_1[1] = ((undefined4)mGIFExportRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetAORectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5cb0 (SporeApp(V2).c:557670, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetAORectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mSmallFinalBakedTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitAOTexture();
  }
  *param_1 = ((undefined4)mSplatterTextureRectID.mPageID);
  param_1[1] = ((undefined4)mSplatterTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetNMapSpecRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5ce0 (SporeApp(V2).c:557683, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetNMapSpecRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mFinalBakedTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitNMapSpecTexture();
  }
  *param_1 = ((undefined4)mSmallFinalBakedTextureRectID.mPageID);
  param_1[1] = ((undefined4)mSmallFinalBakedTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetBakeInfoRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5d10 (SporeApp(V2).c:557696, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetBakeInfoRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mAOTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitBakeInfoTexture();
  }
  *param_1 = ((undefined4)mFinalBakedTextureRectID.mPageID);
  param_1[1] = ((undefined4)mFinalBakedTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetFinalBakedRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5d40 (SporeApp(V2).c:557709, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetFinalBakedRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mShadowBlurTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitFinalBakedTexture();
  }
  *param_1 = ((undefined4)mShadowBlurTextureRectID.mPageID);
  param_1[1] = ((undefined4)mShadowBlurTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetSmallFinalBakedRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5dd0 (SporeApp(V2).c:557748, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetSmallFinalBakedRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mShadowTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitSmallFinalBakedTexture();
  }
  *param_1 = ((undefined4)mShadowTextureRectID.mPageID);
  param_1[1] = ((undefined4)mShadowTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetShadowRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5e30 (SporeApp(V2).c:557774, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetShadowRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mCapturedCubemapTexture == 0) {
    SP::cGraphicsSystem::InitShadowTexture();
  }
  *param_1 = ((undefined4)mNDotLTextureRectID.mPageID);
  param_1[1] = ((undefined4)mNDotLTextureRectID.mAllocID);
  return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetShadowBlurRectID
//	(description pending)
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5e60 (SporeApp(V2).c:557787, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetShadowBlurRectID(SP::cRenderTargetRectID * a_1)
{
  undefined4 * param_1 = (undefined4 *)a_1;
  if (mDepthTexture.mpObject == 0) {
    SP::cGraphicsSystem::InitShadowBlurTexture();
  }
  *param_1 = ((undefined4)mDOFTextureRectID.mPageID);
  param_1[1] = ((undefined4)mDOFTextureRectID.mAllocID);
  return;
}


// ==== merged from src/auto/link_stubs/stub_SP_cGraphicsSystem.cpp ====
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
// Удаляйте заглушку, когда функция восстановлена (повторный прогон генератора сделает это сам).
#include "compat.h"
#include "openspore_stub.h"
#include "SP/cGraphicsSystem.h"

bool8 SP::cGraphicsSystem::InitAOTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitAOTexture()"); }
bool8 SP::cGraphicsSystem::InitBakeInfoTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitBakeInfoTexture()"); }
bool8 SP::cGraphicsSystem::InitFinalBakedTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitFinalBakedTexture()"); }
bool8 SP::cGraphicsSystem::InitNMapSpecTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitNMapSpecTexture()"); }
bool8 SP::cGraphicsSystem::InitShadowBlurTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitShadowBlurTexture()"); }
bool8 SP::cGraphicsSystem::InitShadowTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitShadowTexture()"); }
bool8 SP::cGraphicsSystem::InitSmallFinalBakedTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitSmallFinalBakedTexture()"); }
bool8 SP::cGraphicsSystem::InitSplatterTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitSplatterTexture()"); }
