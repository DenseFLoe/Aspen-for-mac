char __cdecl sub_101780E0(_BYTE *a1, int a2)
{
  int i; // edx
  char v3; // al
  int v4; // eax
  int v5; // edx
  _BYTE *v6; // ebx
  int j; // esi
  char v8; // dl
  char v9; // bl
  char v10; // dl
  _BYTE *v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h]

  for ( i = 0; i < 256; a1[i - 1] = v4 )
  {
    v3 = *(_BYTE *)((i >> 3) + a2) >> (i & 7);
    ++i;
    LOBYTE(v4) = v3 & 1;
  }
  v5 = 0;
  v13 = 0;
  v6 = a1;
  v12 = a1;
  do
  {
    if ( *v6 != 0 )
    {
      for ( j = 1; j <= 6; ++j )
      {
        v4 = j + v5;
        if ( j + v5 >= 256 )
          break;
        v8 = v6[j];
        if ( v8 != 0 )
        {
          v9 = *v6;
          if ( v9 + (v8 << j) > 15 )
          {
            if ( v9 - (v8 << j) < -15 )
            {
              v5 = v13;
              break;
            }
            *v12 = v9 - (v8 << j);
            while ( a1[v4] != 0 )
            {
              a1[v4] = 0;
              if ( ++v4 >= 256 )
                goto LABEL_16;
            }
            a1[v4] = 1;
LABEL_16:
            v6 = v12;
          }
          else
          {
            v10 = v9 + (v8 << j);
            v6 = v12;
            *v12 = v10;
            v12[j] = 0;
          }
        }
        v5 = v13;
      }
      v6 = v12;
    }
    ++v5;
    ++v6;
    v13 = v5;
    v12 = v6;
  }
  while ( v5 < 256 );
  return v4;
}
