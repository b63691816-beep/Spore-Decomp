// Sources: src/auto/typed/EA_App_Canvas__repo_names.cpp
#include "compat.h"
#include "EA/App/Canvas.h"

////////////////////////////////////////////////////////////
//	EA::App::Canvas::SetMessageServer
//	Sets the mp message server.
//
//	INPUT:		param_1 - new value of mpMessageServer
////////////////////////////////////////////////////////////
// FUN_00a16a30 (SporeApp(V2).c:973820, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::App::Canvas::SetMessageServer(EA::Messaging::Server * param_1)
{
    mpMessageServer = param_1;
    return;
}
