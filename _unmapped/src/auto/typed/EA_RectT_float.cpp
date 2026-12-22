#include "compat.h"
#include "EA/RectT_float_.h"

// EA_RectT_float_Contains (SporeApp(V2).c:344401, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::RectT_float_::Contains(float param_1, float param_2)
{
  if ((((mLeft <= param_1) && (mTop <= param_2)) &&
      (param_1 < mRight)) && (param_2 < mBottom)) {
    return 1;
  }
  return 0;
}

