charNode *__fastcall charNode::charNode(charNode *this, char a2)
{
  *((_BYTE *)this + 8) = a2;
  *(_QWORD *)this = &charNode::`vftable';
  return this;
}
