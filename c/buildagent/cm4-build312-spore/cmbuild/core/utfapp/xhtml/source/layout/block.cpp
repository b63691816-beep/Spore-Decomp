// Sources: src/auto/typed/EA_XHTML_Layout_Block.cpp
#include "compat.h"
#include "EA/XHTML/Layout/Block.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::Layout::Block::MoveTo
//	Moves the block so that the top left of the outer rect
//	is at (x, y). All five rects are shifted by the same
//	amount.
//
//	INPUT:		x - float
//			y - float
////////////////////////////////////////////////////////////
// EA_XHTML_Layout_Block_MoveTo (SporeApp(V2).c:779682, name via by_body, retail body typed by App1.pdb layout)
void EA::XHTML::Layout::Block::MoveTo(float x, float y)
{
    float fVar1;
    float fVar2;
    
    fVar1 = x - mOuterRect.mLeft;
    fVar2 = y - mOuterRect.mTop;
    mOuterRect.mLeft = mOuterRect.mLeft + fVar1;
    mOuterRect.mTop = mOuterRect.mTop + fVar2;
    mOuterRect.mRight = mOuterRect.mRight + fVar1;
    mOuterRect.mBottom = mOuterRect.mBottom + fVar2;
    mBorderRect.mLeft = fVar1 + mBorderRect.mLeft;
    mBorderRect.mTop = mBorderRect.mTop + fVar2;
    mBorderRect.mRight = mBorderRect.mRight + fVar1;
    mBorderRect.mBottom = mBorderRect.mBottom + fVar2;
    mPaddingRect.mLeft = mPaddingRect.mLeft + fVar1;
    mPaddingRect.mTop = mPaddingRect.mTop + fVar2;
    mPaddingRect.mRight = mPaddingRect.mRight + fVar1;
    mPaddingRect.mBottom = mPaddingRect.mBottom + fVar2;
    mContentRect.mLeft = mContentRect.mLeft + fVar1;
    mContentRect.mTop = mContentRect.mTop + fVar2;
    mContentRect.mRight = mContentRect.mRight + fVar1;
    mContentRect.mBottom = mContentRect.mBottom + fVar2;
    mPickRect.mLeft = mPickRect.mLeft + fVar1;
    mPickRect.mTop = mPickRect.mTop + fVar2;
    mPickRect.mRight = mPickRect.mRight + fVar1;
    mPickRect.mBottom = mPickRect.mBottom + fVar2;
    return;
}
