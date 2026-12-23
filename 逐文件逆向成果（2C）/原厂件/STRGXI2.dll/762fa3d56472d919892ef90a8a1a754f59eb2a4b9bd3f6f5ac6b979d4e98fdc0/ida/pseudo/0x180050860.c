__int64 __fastcall sub_180050860(char *a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // r15
  char *v6; // r14
  unsigned int v7; // esi
  unsigned int v9; // ebx
  char *v10; // rdi
  __int64 i; // rdx
  char v12; // al
  char v13; // al
  char v14; // cl
  char v15; // cl

  v5 = a3;
  v6 = a1;
  if ( a1 == nullptr || a4 == nullptr || (a2 & 1) != 0 )
    return 1;
  v7 = a2 >> 1;
  if ( a3 == 0 )
  {
    *a4 = v7;
    return 0;
  }
  if ( *a4 < v7 )
  {
    *a4 = v7;
    return 1;
  }
  v9 = 0;
  if ( v7 != 0 )
  {
    v10 = a1;
    do
    {
      if ( strchr(off_180497DC0, *v10) == nullptr )
        return 1;
      ++v9;
      ++v10;
    }
    while ( v9 < v7 );
    for ( i = v7; i != 0; --i )
    {
      v12 = *v6;
      if ( *v6 < 97 )
      {
        if ( v12 < 65 )
          v13 = v12 - 48;
        else
          v13 = v12 - 55;
      }
      else
      {
        v13 = v12 - 87;
      }
      v14 = v6[1];
      if ( v14 < 97 )
      {
        if ( v14 < 65 )
          v15 = v14 - 48;
        else
          v15 = v14 - 55;
      }
      else
      {
        v15 = v14 - 87;
      }
      ++v5;
      v6 += 2;
      *(_BYTE *)(v5 - 1) = v15 + 16 * v13;
    }
  }
  *a4 = v7;
  return 0;
}
