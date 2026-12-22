#pragma once
// Structural gap: cGameUIData's body is never dumped anywhere in the PDB
// tree. Only usage is by-pointer (SP::cGameInfo::mpUIData) - bare
// forward-declare is sufficient, no definition needed.
namespace SP {
    class cGameUIData;
}
