// Sources: src/auto/typed/rw_movie_MoviePlayer.cpp
#include "compat.h"
#include "rw/movie/MoviePlayer.h"

////////////////////////////////////////////////////////////
//	rw::movie::MoviePlayer::IsFinished
//	True in states 5 and 6.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// rw_movie_MoviePlayer_IsFinished (SporeApp(V2).c:1872544, name via by_body, retail body typed by App1.pdb layout)
bool8 rw::movie::MoviePlayer::IsFinished()
{
    if ((mState != 5) && (mState != 6)) {
        return 0;
    }
    return 1;
}
