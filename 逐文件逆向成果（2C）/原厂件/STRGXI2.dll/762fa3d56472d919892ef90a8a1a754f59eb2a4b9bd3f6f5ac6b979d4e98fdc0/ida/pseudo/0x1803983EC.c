pairNode *__fastcall pairNode::pairNode(pairNode *this, struct DNameNode *a2, struct DNameNode *a3)
{
  *((_DWORD *)this + 6) = -1;
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &pairNode::`vftable';
  *((_QWORD *)this + 2) = a3;
  return this;
}
