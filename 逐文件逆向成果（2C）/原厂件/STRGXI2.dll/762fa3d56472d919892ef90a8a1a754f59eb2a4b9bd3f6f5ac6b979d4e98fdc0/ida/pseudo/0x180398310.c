DNameStatusNode *__fastcall DNameStatusNode::DNameStatusNode(DNameStatusNode *this, enum DNameStatus a2)
{
  int v2; // eax

  *((_DWORD *)this + 2) = a2;
  *(_QWORD *)this = &DNameStatusNode::`vftable';
  v2 = 0;
  if ( a2 == 1 )
    v2 = 4;
  *((_DWORD *)this + 3) = v2;
  return this;
}
