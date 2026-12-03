#include "compat.h"

// GetParentChildInfo (SporeApp(V2).c:444195, name via short-name+pdb-sig, signature from App1.pdb)
namespace {
void GetParentChildInfo(unsigned int cellID, unsigned int * parentCellID, int * childIndex)
{
  uint * param_3 = (uint *)childIndex;
  *param_3 = (cellID >> 9 & 0x800 | cellID & 0x400) >> 9 | cellID & 1;
  *parentCellID = cellID >> 1 & 0x7ff7fdff;
  return;
}
}

// ChildCellIDs (SporeApp(V2).c:444205, name via short-name+pdb-sig, signature from App1.pdb)
namespace {
void ChildCellIDs(unsigned int cellID, unsigned int * childIDs)
{
  int * param_2 = (int *)childIDs;
  int iVar1;
  
  iVar1 = (cellID & 0xfff7fdff) * 2;
  param_2[1] = iVar1 + 1;
  param_2[2] = iVar1 + 0x400;
  param_2[3] = iVar1 + 0x401;
  param_2[4] = iVar1 + 0x100000;
  param_2[5] = iVar1 + 0x100001;
  *param_2 = iVar1;
  param_2[6] = iVar1 + 0x100400;
  param_2[7] = iVar1 + 0x100401;
  return;
}
}

// PageSizeInBytes (SporeApp(V2).c:527912, name via short-name+pdb-sig, signature from App1.pdb)
namespace {
int PageSizeInBytes(int w, int h, int pageType)
{
  int iVar1;
  
  iVar1 = 0;
  switch(pageType) {
  case 0x15:
  case 0x16:
  case 0x70:
  case 0x72:
    iVar1 = 4;
    break;
  case 0x1a:
  case 0x6f:
    return w * 2 * h;
  case 0x1c:
    return w * h;
  }
  return iVar1 * w * h;
}
}

// WithinTimeOfDayRange (SporeApp(V2).c:1496982, name via short-name+pdb-sig, signature from App1.pdb)
namespace {
bool8 WithinTimeOfDayRange(float time, float start, float end)
{
  float fVar1;
  float fVar2;
  
  fVar1 = start * 3600.0;
  fVar2 = end * 3600.0;
  if (fVar2 < fVar1) {
    if (time < fVar1) {
      time = time + fVar1;
    }
    fVar2 = fVar1 + fVar2;
  }
  if ((fVar1 <= time) && (time <= fVar2)) {
    return 1;
  }
  return 0;
}
}

// sIsMasterBadge (SporeApp(V2).c:1888584, name via short-name+pdb-sig, signature from App1.pdb)
namespace {
bool8 sIsMasterBadge(unsigned int badgeKey)
{
  if ((((((badgeKey != 0x58b78701) && (badgeKey != 0x58b78702)) && (badgeKey != 0x58b78703)) &&
       ((badgeKey != 0x58b78704 && (badgeKey != 0x58b78705)))) &&
      ((badgeKey != 0x58b78706 && ((badgeKey != 0x58b78707 && (badgeKey != 0x58b78708)))))) &&
     ((badgeKey != 0x58b78709 && (badgeKey != -0x5616795d)))) {
    return 0;
  }
  return 1;
}
}

