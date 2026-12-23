int __stdcall sub_10296CB0(int a1, int *a2)
{
  int *v2; // edi
  int v3; // ebx
  _BYTE *v4; // eax
  _BYTE *v5; // eax
  unsigned int v6; // edx
  unsigned int i; // ecx
  unsigned int v8; // ebx
  _BYTE *v9; // eax
  int v10; // ebx
  _BYTE *v11; // eax
  unsigned int v12; // eax
  _BYTE *v13; // edx
  unsigned int v14; // edi

  v2 = *(int **)(a1 + 8);
  if ( a2 == nullptr )
    return 0;
  v3 = (a2[5] != 0) + 1;
  v4 = (_BYTE *)sub_10295DA0(a2, (a2[5] != 0) + 2);
  if ( v4 == nullptr )
    return 0;
  *v4 = 123;
  ++a2[3];
  if ( a2[5] != 0 )
    v4[1] = 10;
  for ( a2[2] += v3; v2 != nullptr; v2 = (int *)*v2 )
  {
    if ( a2[5] != 0 )
    {
      v5 = (_BYTE *)sub_10295DA0(a2, a2[3]);
      if ( v5 == nullptr )
        return 0;
      v6 = a2[3];
      for ( i = 0; i < v6; ++i )
      {
        *v5++ = 9;
        v6 = a2[3];
      }
      a2[2] += v6;
    }
    if ( sub_10296E50((void *)v2[8], (int)a2) == 0 )
      return 0;
    if ( *a2 != 0 )
      a2[2] += strlen((const char *)(*a2 + a2[2]));
    v8 = (a2[5] != 0) + 1;
    v9 = (_BYTE *)sub_10295DA0(a2, v8);
    if ( v9 == nullptr )
      return 0;
    *v9 = 58;
    if ( a2[5] != 0 )
      v9[1] = 9;
    a2[2] += v8;
    if ( sub_10297090(v2, a2) == 0 )
      return 0;
    if ( *a2 != 0 )
      a2[2] += strlen((const char *)(*a2 + a2[2]));
    v10 = (a2[5] != 0) + (*v2 != 0);
    v11 = (_BYTE *)sub_10295DA0(a2, v10 + 1);
    if ( v11 == nullptr )
      return 0;
    if ( *v2 != 0 )
      *v11++ = 44;
    if ( a2[5] != 0 )
      *v11++ = 10;
    *v11 = 0;
    a2[2] += v10;
  }
  v12 = a2[5] != 0 ? a2[3] + 1 : 2;
  v13 = (_BYTE *)sub_10295DA0(a2, v12);
  if ( v13 == nullptr )
    return 0;
  if ( a2[5] != 0 )
  {
    v14 = 0;
    if ( a2[3] != 1 )
    {
      do
      {
        *v13 = 9;
        ++v14;
        ++v13;
      }
      while ( v14 < a2[3] - 1 );
    }
  }
  *(_WORD *)v13 = 125;
  --a2[3];
  return 1;
}
