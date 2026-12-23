char *__fastcall DNameStatusNode::getString(DNameStatusNode *this, char *a2, char *a3)
{
  int v3; // r8d
  unsigned int v4; // ecx
  char *v5; // r8
  __int64 i; // r10

  if ( *((_DWORD *)this + 2) != 1 )
    return a2;
  v3 = (_DWORD)a3 - (_DWORD)a2;
  v4 = 4;
  if ( v3 < 4 )
    v4 = v3;
  if ( v4 != 0 )
  {
    v5 = a2;
    for ( i = v4; i != 0; --i )
    {
      *v5 = v5[" ?? " - a2];
      ++v5;
    }
  }
  return &a2[v4];
}
