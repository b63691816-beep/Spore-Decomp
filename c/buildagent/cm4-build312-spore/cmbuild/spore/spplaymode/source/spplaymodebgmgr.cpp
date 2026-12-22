// Sources: src/auto/typed/SP_cSPPlayModeBGMgr__dump_match2.cpp
#include "compat.h"
#include "SP/cSPPlayModeBGMgr.h"

////////////////////////////////////////////////////////////
//	SP::cSPPlayModeBGMgr::SetBGHilite
//	Shows the highlight of the given id and hides the other
//	three (FUN_00635760 sets UI group visibility).
//
//	INPUT:		id - unsigned int
////////////////////////////////////////////////////////////
// FUN_0062f340 (SporeApp(V2).c:291747, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_00635760(void *, int, bool);
void SP::cSPPlayModeBGMgr::SetBGHilite(unsigned int id)
{
    switch (id) {
        case 0x445b018:
            FUN_00635760((void *)mUI, 0x459b0f0, true);
            FUN_00635760((void *)mUI, 0x459b298, false);
            FUN_00635760((void *)mUI, 0x459b2d8, false);
            FUN_00635760((void *)mUI, 0x459b348, false);
            break;
        case 0x445b318:
            FUN_00635760((void *)mUI, 0x459b0f0, false);
            FUN_00635760((void *)mUI, 0x459b298, true);
            FUN_00635760((void *)mUI, 0x459b2d8, false);
            FUN_00635760((void *)mUI, 0x459b348, false);
            break;
        case 0x445b340:
            FUN_00635760((void *)mUI, 0x459b0f0, false);
            FUN_00635760((void *)mUI, 0x459b298, false);
            FUN_00635760((void *)mUI, 0x459b2d8, true);
            FUN_00635760((void *)mUI, 0x459b348, false);
            break;
        case 0x445b388:
            FUN_00635760((void *)mUI, 0x459b0f0, false);
            FUN_00635760((void *)mUI, 0x459b298, false);
            FUN_00635760((void *)mUI, 0x459b2d8, false);
            FUN_00635760((void *)mUI, 0x459b348, true);
            break;
    }
}

////////////////////////////////////////////////////////////
//	SP::cSPPlayModeBGMgr::UpdateBGHilite
//	Hides all highlights, then shows the one of the current
//	thumbnail when it is on the current page.
//
//			may be missing
////////////////////////////////////////////////////////////
// FUN_0062f480 (SporeApp(V2).c:291784, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_00635760(void *, int, bool);
void SP::cSPPlayModeBGMgr::UpdateBGHilite()
{
    bool onPage = (mCurrThumbnailNum >> 2) == mCurrentPage;
    FUN_00635760((void *)mUI, 0x459b0f0, false);
    FUN_00635760((void *)mUI, 0x459b298, false);
    FUN_00635760((void *)mUI, 0x459b2d8, false);
    FUN_00635760((void *)mUI, 0x459b348, false);
    if (onPage) {
        switch (mCurrThumbnailNum & 3) {
        case 0:
            FUN_00635760((void *)mUI, 0x459b0f0, true);
            break;
        case 1:
            FUN_00635760((void *)mUI, 0x459b298, true);
            break;
        case 2:
            FUN_00635760((void *)mUI, 0x459b2d8, true);
            break;
        case 3:
            FUN_00635760((void *)mUI, 0x459b348, true);
            break;
        }
    }
}
