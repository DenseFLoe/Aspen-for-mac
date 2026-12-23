char __fastcall pDNameNode::getLastChar(pDNameNode *this)
{
  __int64 *v1; // rcx
  char result; // al
  __int64 v3; // rcx

  v1 = *((__int64 **)this + 1);
  result = 0;
  if ( v1 != nullptr )
  {
    v3 = *v1;
    if ( v3 != 0 )
      return (*(char (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return result;
}
