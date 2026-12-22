// Sources: src/auto/typed/EA_Audio_Eapd.cpp
// EA_Audio_Eapd_clock_ispaused (SporeApp(V2).c:1012534, name via by_body, signature from App1.pdb, params typed by App1.pdb layout)
#include "compat.h"
#include "EA/Audio/Eapd/_class.h"
#include "EA/Audio/Eapd/_clock.h"
#include "EA/Audio/Eapd/_glist.h"
#include "EA/Audio/Eapd/_inlet.h"
#include "EA/Audio/Eapd/_outlet.h"
#include "EA/Audio/Eapd/_rtext.h"
#include "EA/Audio/Eapd/_text.h"

namespace EA { namespace Audio { namespace Eapd { bool8 clock_ispaused(EA::Audio::Eapd::_clock *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::clock_ispaused
//	True when the clock state is 2.
//
//	INPUT:		x - EA::Audio::Eapd::_clock *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
bool8 EA::Audio::Eapd::clock_ispaused(EA::Audio::Eapd::_clock * x)
{
    return x->c_state == 2;
}

// obj_noutlets (SporeApp(V2).c:1013410, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { int obj_noutlets(EA::Audio::Eapd::_text *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::obj_noutlets
//	Number of outlets of the object.
//
//	INPUT:		x - EA::Audio::Eapd::_text *
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
int EA::Audio::Eapd::obj_noutlets(EA::Audio::Eapd::_text * x)
{
    int iVar1;
    int iVar2;
    
    iVar2 = 0;
    for (iVar1 = ((int)x->te_outlet); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + 1;
    }
    return iVar2;
}

// obj_ninlets (SporeApp(V2).c:1013425, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { int obj_ninlets(EA::Audio::Eapd::_text *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::obj_ninlets
//	Number of inlets of the object, including the first
//	inlet of its class.
//
//	INPUT:		x - EA::Audio::Eapd::_text *
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
int EA::Audio::Eapd::obj_ninlets(EA::Audio::Eapd::_text * x)
{
    int iVar1;
    int iVar2;
    
    iVar2 = 0;
    for (iVar1 = ((int)x->te_inlet); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + 1;
    }
    if (x->te_g.g_pd->c_firstin != '\0') {
        iVar2 = iVar2 + 1;
    }
    return iVar2;
}

// glist_isgraph (SporeApp(V2).c:1013920, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { int glist_isgraph(EA::Audio::Eapd::_glist *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::glist_isgraph
//	Returns bit 8 of gl_havewindow.
//
//	INPUT:		x - EA::Audio::Eapd::_glist *
//	OUTPUT:		int
////////////////////////////////////////////////////////////
int EA::Audio::Eapd::glist_isgraph(EA::Audio::Eapd::_glist * x)
{
    return x->gl_havewindow >> 8 & 1;
}

// glist_istoplevel (SporeApp(V2).c:1014157, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { int glist_istoplevel(EA::Audio::Eapd::_glist *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::glist_istoplevel
//	Returns 0 when bit 8 of gl_havewindow is set and bit 0
//	is clear, otherwise 1.
//
//	INPUT:		x - EA::Audio::Eapd::_glist *
//	OUTPUT:		int
////////////////////////////////////////////////////////////
int EA::Audio::Eapd::glist_istoplevel(EA::Audio::Eapd::_glist * x)
{
    if (((x->gl_havewindow & 1) == 0) && ((x->gl_havewindow & 0x100) != 0)) {
        return 0;
    }
    return 1;
}

// canvas_isabstraction (SporeApp(V2).c:1014284, name via short-name+pdb-sig, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { int canvas_isabstraction(EA::Audio::Eapd::_glist *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::canvas_isabstraction
//	True when the canvas has its own environment.
//
//	INPUT:		x - EA::Audio::Eapd::_glist *
//	OUTPUT:		int
////////////////////////////////////////////////////////////
int EA::Audio::Eapd::canvas_isabstraction(EA::Audio::Eapd::_glist * x)
{
    return x->gl_env != 0;
}

// EA_Audio_Eapd_rtext_gettext (SporeApp(V2).c:1017135, name via by_body, signature from App1.pdb, params typed by App1.pdb layout)
namespace EA { namespace Audio { namespace Eapd { void rtext_gettext(EA::Audio::Eapd::_rtext *, char * *, int *); }}}
////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::rtext_gettext
//	Returns the text buffer and its size.
//
//	INPUT:		x - EA::Audio::Eapd::_rtext *
//			buf - char * *
//			bufsize - int *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
void EA::Audio::Eapd::rtext_gettext(EA::Audio::Eapd::_rtext * x, char * * buf, int * bufsize)
{
    undefined4 * param_2 = (undefined4 *)buf;
    undefined4 * param_3 = (undefined4 *)bufsize;
    *param_2 = ((undefined4)x->x_buf);
    *param_3 = ((undefined4)x->x_bufsize);
    return;
}
