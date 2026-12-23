int __cdecl sub_10013A62(char *a1, _WORD *a2, int a3)
{
  char *v3; // esi
  int v4; // edi
  int v5; // ebp
  _WORD *v6; // ebx
  int v7; // eax
  int v9; // [esp+10h] [ebp-4h]

  v3 = a1;
  v4 = 0;
  v9 = 0;
  v5 = 0;
  if ( *a1 != 0 )
  {
    v6 = a2;
    do
    {
      if ( v4 >= a3 )
        break;
      v7 = sub_10013785(v6, v3);
      if ( v7 <= 0 )
      {
        if ( v7 != -2 )
          return -1;
        ++v3;
        if ( v9 == 0 )
        {
          *v6 = 63;
          ++v4;
          v9 = 1;
          ++v6;
        }
        v5 = -1;
      }
      else
      {
        v9 = 0;
        v3 += v7;
        ++v4;
        ++v6;
      }
    }
    while ( *v3 != 0 );
    if ( *v3 != 0 )
      return v5;
  }
  if ( v4 < a3 )
    a2[v4] = 0;
  return v5;
}
