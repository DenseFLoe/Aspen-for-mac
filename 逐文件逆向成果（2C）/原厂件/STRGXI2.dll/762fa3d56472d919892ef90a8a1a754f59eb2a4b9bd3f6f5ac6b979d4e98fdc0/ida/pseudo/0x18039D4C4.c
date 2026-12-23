char *__fastcall pcharNode::getString(pcharNode *this, char *a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  int v5; // r8d
  char *v6; // rcx
  __int64 v7; // r10
  __int64 i; // r8

  v3 = *((_DWORD *)this + 4);
  v4 = *((_QWORD *)this + 1);
  v5 = (_DWORD)a3 - (_DWORD)a2;
  if ( v3 > v5 )
    v3 = v5;
  if ( v3 != 0 )
  {
    v6 = a2;
    v7 = v4 - (_QWORD)a2;
    for ( i = (unsigned int)v3; i != 0; --i )
    {
      *v6 = v6[v7];
      ++v6;
    }
  }
  return &a2[v3];
}
