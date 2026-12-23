void __cdecl sub_10094F40(int a1, __int16 a2, int a3, int a4)
{
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax

  v4 = sub_10094CF0(a1, a2);
  v5 = v4;
  if ( v4 != 0 )
  {
    v8 = sub_10094EB0(v4, a3);
    if ( v8 != nullptr )
    {
      ++v8[1];
    }
    else
    {
      v9 = malloc(0xCu);
      if ( v9 != nullptr )
      {
        v9[1] = 1;
        *v9 = a3;
        v9[2] = 1;
        sub_100B5F00(v5 + 8, v9);
        *(_DWORD *)(v5 + 4) = 1;
        dword_1054E298[8 * a1] = a4;
      }
    }
  }
  else
  {
    v6 = malloc(0xCu);
    if ( v6 != nullptr )
    {
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      *(_WORD *)v6 = a2;
      v7 = malloc(0xCu);
      if ( v7 != nullptr )
      {
        v7[1] = 1;
        *v7 = a3;
        v7[2] = 1;
        sub_100B5F00(v6 + 2, v7);
        v6[1] = 1;
        sub_100B5F00(&dword_1054E29C[8 * a1], v6);
        dword_1054E298[8 * a1] = a4;
      }
      else
      {
        free(v6);
      }
    }
  }
}
