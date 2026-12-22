// Sources: src/auto/typed/SP_cGraphicsSystem__repo_names.cpp, src/auto/link_stubs/stub_SP_cGraphicsSystem.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cGraphicsSystem.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetSplatterRectID
//	Creates the splatter texture on first use and returns
//	its render target rect id (page and allocation) in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5c80 (SporeApp(V2).c:557657, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetSplatterRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mSplatterTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitSplatterTexture();
    }
    *param_1 = ((undefined4)mSplatterTextureRectID.mPageID);
    param_1[1] = ((undefined4)mSplatterTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetAORectID
//	Creates the ambient occlusion texture on first use and
//	returns its render target rect id (page and allocation)
//	in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5cb0 (SporeApp(V2).c:557670, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetAORectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mAOTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitAOTexture();
    }
    *param_1 = ((undefined4)mAOTextureRectID.mPageID);
    param_1[1] = ((undefined4)mAOTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetNMapSpecRectID
//	Creates the normal/specular texture on first use and
//	returns its render target rect id (page and allocation)
//	in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5ce0 (SporeApp(V2).c:557683, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetNMapSpecRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mNMapSpecTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitNMapSpecTexture();
    }
    *param_1 = ((undefined4)mNMapSpecTextureRectID.mPageID);
    param_1[1] = ((undefined4)mNMapSpecTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetBakeInfoRectID
//	Creates the bake info texture on first use and returns
//	its render target rect id (page and allocation) in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5d10 (SporeApp(V2).c:557696, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetBakeInfoRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mBakeInfoTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitBakeInfoTexture();
    }
    *param_1 = ((undefined4)mBakeInfoTextureRectID.mPageID);
    param_1[1] = ((undefined4)mBakeInfoTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetFinalBakedRectID
//	Creates the final baked texture on first use and returns
//	its render target rect id (page and allocation) in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5d40 (SporeApp(V2).c:557709, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetFinalBakedRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mFinalBakedTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitFinalBakedTexture();
    }
    *param_1 = ((undefined4)mFinalBakedTextureRectID.mPageID);
    param_1[1] = ((undefined4)mFinalBakedTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetSmallFinalBakedRectID
//	Creates the small final baked texture on first use and
//	returns its render target rect id (page and allocation)
//	in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5dd0 (SporeApp(V2).c:557748, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetSmallFinalBakedRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mSmallFinalBakedTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitSmallFinalBakedTexture();
    }
    *param_1 = ((undefined4)mSmallFinalBakedTextureRectID.mPageID);
    param_1[1] = ((undefined4)mSmallFinalBakedTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetShadowRectID
//	Creates the shadow texture on first use and returns its
//	render target rect id (page and allocation) in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5e30 (SporeApp(V2).c:557774, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetShadowRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mShadowTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitShadowTexture();
    }
    *param_1 = ((undefined4)mShadowTextureRectID.mPageID);
    param_1[1] = ((undefined4)mShadowTextureRectID.mAllocID);
    return;
}

////////////////////////////////////////////////////////////
//	SP::cGraphicsSystem::GetShadowBlurRectID
//	Creates the shadow blur texture on first use and returns
//	its render target rect id (page and allocation) in a_1.
//
//	INPUT:		a_1 - SP::cRenderTargetRectID *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007a5e60 (SporeApp(V2).c:557787, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cGraphicsSystem::GetShadowBlurRectID(SP::cRenderTargetRectID * a_1)
{
    undefined4 * param_1 = (undefined4 *)a_1;
    if (mShadowBlurTexture.mpObject == 0) {
        SP::cGraphicsSystem::InitShadowBlurTexture();
    }
    *param_1 = ((undefined4)mShadowBlurTextureRectID.mPageID);
    param_1[1] = ((undefined4)mShadowBlurTextureRectID.mAllocID);
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
bool8 SP::cGraphicsSystem::InitAOTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitAOTexture()"); }
bool8 SP::cGraphicsSystem::InitBakeInfoTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitBakeInfoTexture()"); }
bool8 SP::cGraphicsSystem::InitFinalBakedTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitFinalBakedTexture()"); }
bool8 SP::cGraphicsSystem::InitNMapSpecTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitNMapSpecTexture()"); }
bool8 SP::cGraphicsSystem::InitShadowBlurTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitShadowBlurTexture()"); }
bool8 SP::cGraphicsSystem::InitShadowTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitShadowTexture()"); }
bool8 SP::cGraphicsSystem::InitSmallFinalBakedTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitSmallFinalBakedTexture()"); }
bool8 SP::cGraphicsSystem::InitSplatterTexture() { OPENSPORE_STUB_RETURN(bool8, "SP::cGraphicsSystem::InitSplatterTexture()"); }
