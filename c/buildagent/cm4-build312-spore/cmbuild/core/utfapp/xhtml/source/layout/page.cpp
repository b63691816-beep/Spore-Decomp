// Sources: src/auto/typed/EA_XHTML_Layout_Page__repo_names.cpp, src/auto/link_stubs/stub_EA_XHTML_Layout_Page.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "EA/XHTML/Layout/Page.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::Layout::Page::SetViewportSize
//	Sets the viewport size and lays the page out again when
//	it changes and there is a root item.
//
//	INPUT:		param_1 - float
//			param_2 - float
//	WARNINGS:	decompiler-named parameters/locals still present
//			the size is stored as int, so a
//			fractional value always counts as a
//			change
////////////////////////////////////////////////////////////
// FUN_008ec8c0 (SporeApp(V2).c:782272, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::XHTML::Layout::Page::SetViewportSize(float param_1, float param_2)
{
  if ((param_1 != (float)mViewportSize.mX) ||
     (param_2 != (float)mViewportSize.mY)) {
    mViewportSize.mX = (int)param_1;
    mViewportSize.mY = (int)param_2;
    if (mpRootItem != 0) {
      EA::XHTML::Layout::Page::Layout();
    }
  }
  return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void EA::XHTML::Layout::Page::Layout() { OPENSPORE_STUB_RETURN(void, "EA::XHTML::Layout::Page::Layout()"); }
