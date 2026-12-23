int __cdecl sub_100A8EF0(char *a1, _WORD *a2, int a3)
{
  char *v3; // esi
  int v4; // ebp
  int v5; // ebx
  _WORD *v6; // edi
  int v7; // eax
  int v9; // [esp+10h] [ebp-4h]

  v3 = a1;
  v4 = 0;
  v5 = 0;
  v9 = 0;
  if ( *a1 != 0 )
  {
    v6 = a2;
    while ( v5 < a3 )
    {
      v7 = sub_100A8D70(v6, v3);
      if ( v7 <= 0 )
      {
        if ( v7 != -2 )
          return -1;
        if ( v4 != 0 )
        {
          ++v3;
        }
        else
        {
          v4 = 1;
          *v6 = 63;
          ++v3;
          ++v5;
          ++v6;
        }
        v9 = -1;
      }
      else
      {
        v4 = 0;
        v3 += v7;
        ++v5;
        ++v6;
      }
      if ( *v3 == 0 )
        goto LABEL_15;
    }
  }
  if ( *v3 == 0 )
  {
LABEL_15:
    if ( v5 < a3 )
      a2[v5] = 0;
  }
  return v9;
}
