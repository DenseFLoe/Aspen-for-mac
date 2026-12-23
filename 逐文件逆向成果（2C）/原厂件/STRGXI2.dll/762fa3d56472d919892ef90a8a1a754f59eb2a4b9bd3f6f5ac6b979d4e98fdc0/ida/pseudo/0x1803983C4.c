pDNameNode *__fastcall pDNameNode::pDNameNode(pDNameNode *this, DName *a2)
{
  DName *v2; // r8

  v2 = nullptr;
  *(_QWORD *)this = &pDNameNode::`vftable';
  if ( a2 == nullptr || (unsigned __int8)(*((_BYTE *)a2 + 8) - 2) > 1u )
    v2 = a2;
  *((_QWORD *)this + 1) = v2;
  return this;
}
