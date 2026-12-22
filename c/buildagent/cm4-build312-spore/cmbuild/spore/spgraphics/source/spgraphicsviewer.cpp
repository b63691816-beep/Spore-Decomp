// Sources: src/auto/simple/SP_cViewer.cpp, src/auto/typed/SP_cViewer.cpp, src/auto/typed/SP_cViewer__repo_names.cpp, src/auto/link_stubs/stub_SP_cViewer.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cViewer.h"
#include "rw/graphics/Camera.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cViewer::SetTileRender
//	Sets the tile render.
//
//	INPUT:		value - new value of mTileRender
////////////////////////////////////////////////////////////
// SP_cViewer_SetTileRender @0x16c (App1_named.c:1521019, offset+name verified vs header)
void SP::cViewer::SetTileRender(bool8 value)
{
    mTileRender = value;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::GetTileRender
//	Returns the tile render.
//
//	OUTPUT:		mTileRender
////////////////////////////////////////////////////////////
// SP_cViewer_GetTileRender @0x16c (App1_named.c:1521028, offset+name verified vs header)
bool8 SP::cViewer::GetTileRender()
{
    return mTileRender;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::GetRenderType
//	Returns the render type.
//
//	OUTPUT:		mRenderType
////////////////////////////////////////////////////////////
// GetRenderType @0x150 (SporeApp(V2).c:39469, FUN_0044e7e0 via by_body, offset+name verified vs header)
int SP::cViewer::GetRenderType()
{
    return mRenderType;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetRaster
//	Sets the camera raster (+0x40 of mCamera).
//
//	INPUT:		pRaster - rw::graphics::Raster *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// SP_cViewer_SetRaster (SporeApp(V2).c:577855, name via by_body, retail body typed by App1.pdb layout)
void SP::cViewer::SetRaster(rw::graphics::Raster * pRaster)
{
    undefined4 param_1 = (undefined4)pRaster;
    *(undefined4 *)(((int)mCamera) + 0x40) = param_1;
    return;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetViewport
//	Sets the camera viewport from the rectangle (position,
//	width, height, depth range 0 to 1) and updates the
//	transforms.
//
//	INPUT:		a_1 - const EA::RectT_int_ *
//	WARNINGS:	decompiler-named parameters/locals still present
//			only the low 16 bits of each coordinate
//			are used
////////////////////////////////////////////////////////////
// FUN_007c4a60 (SporeApp(V2).c:578518, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cViewer::SetViewport(const EA::RectT_int_ * a_1)
{
    ushort * param_1 = (ushort *)a_1;
    ushort uVar1;
    ushort uVar2;
    ushort uVar3;
    ushort uVar4;
    int iVar5;
    
    uVar1 = param_1[2];
    uVar2 = param_1[6];
    uVar3 = *param_1;
    uVar4 = param_1[4];
    iVar5 = ((int)mCamera);
    *(uint *)(iVar5 + 0x7c) = (uint)uVar1;
    *(uint *)(iVar5 + 0x80) = (uint)(ushort)(uVar4 - uVar3);
    *(undefined4 *)(iVar5 + 0x88) = 0;
    *(uint *)(iVar5 + 0x78) = (uint)uVar3;
    *(uint *)(iVar5 + 0x84) = (uint)(ushort)(uVar2 - uVar1);
    *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
    SP::cViewer::UpdateTransformsInternal();
    return;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetViewWindow
//	Sets the view window width and height with their
//	reciprocals and updates the transforms.
//
//	INPUT:		param_1 - float
//			param_2 - float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007c4b00 (SporeApp(V2).c:578558, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cViewer::SetViewWindow(float param_1, float param_2)
{
    int iVar1;
    
    iVar1 = ((int)mCamera);
    *(float *)(iVar1 + 0x5c) = param_1;
    *(float *)(iVar1 + 0x60) = param_2;
    *(float *)(iVar1 + 100) = 1.0 / param_1;
    *(float *)(iVar1 + 0x68) = 1.0 / param_2;
    SP::cViewer::UpdateTransformsInternal();
    return;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetAspectRatio
//	Sets the view window width to height times param_1 and
//	updates the transforms.
//
//	INPUT:		param_1 - float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007c4b50 (SporeApp(V2).c:578574, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cViewer::SetAspectRatio(float param_1)
{
    float fVar1;
    int iVar2;
    
    iVar2 = ((int)mCamera);
    fVar1 = *(float *)(iVar2 + 0x60);
    *(float *)(iVar2 + 0x5c) = fVar1 * param_1;
    *(float *)(iVar2 + 0x60) = fVar1;
    *(float *)(iVar2 + 100) = 1.0 / (fVar1 * param_1);
    *(float *)(iVar2 + 0x68) = 1.0 / fVar1;
    SP::cViewer::UpdateTransformsInternal();
    return;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetNearClip
//	Sets the near clip distance and updates the transforms.
//
//	INPUT:		a_1 - float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007c4ba0 (SporeApp(V2).c:578592, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cViewer::SetNearClip(float a_1)
{
    undefined4 param_1 = *(undefined4 *)&a_1;
    *(undefined4 *)(((int)mCamera) + 0x70) = param_1;
    SP::cViewer::UpdateTransformsInternal();
    return;
}

////////////////////////////////////////////////////////////
//	SP::cViewer::SetFarClip
//	Sets the far clip distance and updates the transforms.
//
//	INPUT:		a_1 - float
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_007c4bc0 (SporeApp(V2).c:578602, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cViewer::SetFarClip(float a_1)
{
    undefined4 param_1 = *(undefined4 *)&a_1;
    *(undefined4 *)(((int)mCamera) + 0x74) = param_1;
    SP::cViewer::UpdateTransformsInternal();
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cViewer::UpdateTransformsInternal() { OPENSPORE_STUB_RETURN(void, "SP::cViewer::UpdateTransformsInternal()"); }
