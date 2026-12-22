// Sources: src/auto/typed/EA_UTFWin_WindowMgr__repo_names.cpp, src/auto/link_stubs/stub_EA_UTFWin_WindowMgr.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "EA/UTFWin/IMsgDebugHook.h"
#include "EA/UTFWin/WindowMgr.h"
#include "openspore_stub.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/Window.h"

////////////////////////////////////////////////////////////
//	EA::UTFWin::WindowMgr::SendModifiedMsg
//	Sends a copy of the message to a_2 with a_1 as its
//	source, notifying the message hook before and after.
//	Returns true when it was handled.
//
//	INPUT:		a_1 - EA::UTFWin::IWindow *
//			a_2 - EA::UTFWin::IWindow *
//			a_3 - const EA::UTFWin::Message *
//	OUTPUT:		bool8
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00958fa0 (SporeApp(V2).c:862051, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
bool8 EA::UTFWin::WindowMgr::SendModifiedMsg(EA::UTFWin::IWindow * a_1, EA::UTFWin::IWindow * a_2, const EA::UTFWin::Message * a_3)
{
    int * param_1 = (int *)a_1;
    int param_2 = (int)a_2;
    undefined4 * param_3 = (undefined4 *)a_3;
    char cVar1;
    int iVar2;
    int *piVar3;
    int **ppiVar4;
    int *local_1c [7];
    
    if (param_2 == 0) {
        piVar3 = 0;
    }
    else {
        piVar3 = (int *)(param_2 + -4);
    }
    ppiVar4 = local_1c;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *ppiVar4 = (int *)*param_3;
        param_3 = param_3 + 1;
        ppiVar4 = ppiVar4 + 1;
    }
    local_1c[0] = param_1;
    if (piVar3 == 0) {
        local_1c[1] = 0;
    }
    else {
        local_1c[1] = piVar3 + 1;
    }
    if (mpMessageHook.mpObject != 0) {
        mpMessageHook.mpObject->DoMessage((EA::UTFWin::IMsgDebugHook::EventType)2, (EA::UTFWin::IWindow *)0, (const EA::UTFWin::Message *)(local_1c));
    }
    cVar1 = EA::UTFWin::WindowMgr::DispatchMsgToWindow((EA::UTFWin::Window *)(piVar3), (const EA::UTFWin::Message *)((int)local_1c), (bool8)('\0'));
    if (mpMessageHook.mpObject != 0) {
        mpMessageHook.mpObject->DoMessage((EA::UTFWin::IMsgDebugHook::EventType)((cVar1 == '\0') + '\x04'), (EA::UTFWin::IWindow *)0, (const EA::UTFWin::Message *)(local_1c));
    }
    return cVar1 != '\0';
}

////////////////////////////////////////////////////////////
//	EA::UTFWin::WindowMgr::UpdateWindowCachedTransforms
//	Forwards to EA::UTFWin::WindowMgr::UpdateRenderState.
//
//	INPUT:		param_1 - EA::UTFWin::Window *
////////////////////////////////////////////////////////////
// FUN_0095af00 (SporeApp(V2).c:863568, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::UTFWin::WindowMgr::UpdateWindowCachedTransforms(EA::UTFWin::Window * param_1)
{
    EA::UTFWin::WindowMgr::UpdateRenderState(param_1, (bool8)('\0'), (bool8)('\0'));
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
bool8 EA::UTFWin::WindowMgr::DispatchMsgToWindow(EA::UTFWin::Window *, const EA::UTFWin::Message *, bool8) { OPENSPORE_STUB_RETURN(bool8, "EA::UTFWin::WindowMgr::DispatchMsgToWindow(EA::UTFWin::Window *, const EA::UTFWin::Message *, bool8)"); }
void EA::UTFWin::WindowMgr::UpdateRenderState(EA::UTFWin::Window *, bool8, bool8) { OPENSPORE_STUB_RETURN(void, "EA::UTFWin::WindowMgr::UpdateRenderState(EA::UTFWin::Window *, bool8, bool8)"); }
