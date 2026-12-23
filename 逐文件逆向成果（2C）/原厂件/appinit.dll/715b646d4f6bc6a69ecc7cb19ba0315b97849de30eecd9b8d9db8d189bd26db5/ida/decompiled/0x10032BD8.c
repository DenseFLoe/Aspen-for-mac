int __cdecl sub_10032BD8(int a1, int a2)
{
  int *v2; // esi
  _BYTE *i; // edi
  _BYTE *j; // ebx
  int v5; // eax
  _DWORD *v6; // eax
  int v7; // ecx
  int v9; // [esp-8h] [ebp-18h]

  v2 = *(int **)(a1 + 340);
  for ( i = *(_BYTE **)a2; *i != 0; ++i )
  {
    if ( *i == 58 )
    {
      for ( j = *(_BYTE **)a2; ; ++j )
      {
        v5 = v2[23];
        if ( j == i )
          break;
        if ( v5 == v2[22] && sub_10031698(v2 + 20) == 0 )
          return 0;
        *(_BYTE *)v2[23]++ = *j;
      }
      if ( v5 == v2[22] && sub_10031698(v2 + 20) == 0 )
        return 0;
      *(_BYTE *)v2[23] = 0;
      v9 = v2[24];
      ++v2[23];
      v6 = (_DWORD *)sub_10032FF7((int)(v2 + 15), v9, 8u);
      if ( v6 == nullptr )
        return 0;
      v7 = v2[24];
      if ( *v6 == v7 )
        v2[24] = v2[23];
      else
        v2[23] = v7;
      *(_DWORD *)(a2 + 4) = v6;
    }
  }
  return 1;
}
