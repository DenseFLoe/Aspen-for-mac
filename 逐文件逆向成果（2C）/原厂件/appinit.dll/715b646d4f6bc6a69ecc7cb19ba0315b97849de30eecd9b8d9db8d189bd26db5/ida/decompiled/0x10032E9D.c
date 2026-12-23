int __cdecl sub_10032E9D(int a1, int a2, int a3)
{
  int v3; // edi
  int v4; // ecx
  _DWORD *v5; // ebx
  int v6; // eax
  int v7; // eax
  int v9; // [esp-Ch] [ebp-1Ch]

  v3 = 1;
  if ( *(_DWORD *)(a1 + 464) == 2 )
  {
    *(_DWORD *)(a1 + 268) = 36;
    return 0;
  }
  if ( *(_DWORD *)(a1 + 464) == 3 )
  {
    *(_DWORD *)(a1 + 268) = 33;
    return 0;
  }
  *(_DWORD *)(a1 + 28) += a2;
  v4 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 36) += a2;
  v5 = (_DWORD *)(a1 + 24);
  v9 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 464) = 1;
  *(_DWORD *)(a1 + 280) = v9;
  *(_DWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 468) = a3;
  v6 = (*(int (__cdecl **)(int, int, int, int))(a1 + 264))(a1, v9, v4, a1 + 24);
  *(_DWORD *)(a1 + 268) = v6;
  if ( v6 == 0 )
  {
    v7 = *(_DWORD *)(a1 + 464);
    if ( v7 >= 0 )
    {
      if ( v7 <= 1 )
      {
        if ( a3 != 0 )
        {
          *(_DWORD *)(a1 + 464) = 2;
          return v3;
        }
      }
      else if ( v7 == 3 )
      {
        v3 = 2;
      }
    }
    (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, int))(*(_DWORD *)(a1 + 144) + 48))(
      *(_DWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 280),
      *v5,
      a1 + 392);
    *(_DWORD *)(a1 + 280) = *v5;
    return v3;
  }
  *(_DWORD *)(a1 + 276) = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 264) = sub_10030FE6;
  return 0;
}
