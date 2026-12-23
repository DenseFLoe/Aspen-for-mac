char __fastcall pcharNode::getLastChar(pcharNode *this)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)this + 4) != 0 )
    return *(_BYTE *)(*((_QWORD *)this + 1) + *((int *)this + 4) - 1LL);
  return result;
}
