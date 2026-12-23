char *__fastcall pDNameNode::getString(pDNameNode *this, char *a2, char *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rcx

  v3 = *((__int64 **)this + 1);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    if ( v4 != 0 )
      return (char *)(*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v4 + 16LL))(v4, a2, a3);
  }
  return a2;
}
