int __cdecl sub_1003193E(int a1, int a2, char a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ebx
  char v6; // al
  int v7; // eax
  int v8; // ebp
  int v9; // edx
  int v11; // [esp+8h] [ebp-4h]

  v3 = a1;
  v4 = *(_DWORD *)(a1 + 288);
  if ( v4 != 0 )
  {
    *(_DWORD *)(a1 + 288) = *(_DWORD *)(v4 + 8);
  }
  else
  {
    v4 = (*(int (__cdecl **)(int))(a1 + 12))(24);
    if ( v4 == 0 )
      return 1;
  }
  v5 = a2;
  *(_DWORD *)(a2 + 12) = 0;
  *(_BYTE *)(v5 + 32) = 1;
  *(_DWORD *)(v4 + 8) = *(_DWORD *)(v3 + 284);
  *(_DWORD *)(v3 + 284) = v4;
  *(_DWORD *)(v4 + 12) = v5;
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(v3 + 296);
  v6 = a3;
  *(_DWORD *)v4 = 0;
  *(_DWORD *)(v4 + 4) = 0;
  *(_BYTE *)(v4 + 20) = v6;
  v7 = *(_DWORD *)(v5 + 4);
  v8 = v7 + *(_DWORD *)(v5 + 8);
  v11 = v7;
  v9 = sub_10033B3B(v3, *(_DWORD *)(v3 + 296), *(void **)(v3 + 224), v7, v8, (int)&a1, 0);
  if ( v9 == 0 )
  {
    if ( v8 == a1 || *(_DWORD *)(v3 + 464) != 3 )
    {
      *(_BYTE *)(v5 + 32) = 0;
      *(_DWORD *)(v3 + 284) = *(_DWORD *)(v4 + 8);
      *(_DWORD *)(v4 + 8) = *(_DWORD *)(v3 + 288);
      *(_DWORD *)(v3 + 288) = v4;
    }
    else
    {
      *(_DWORD *)(v5 + 12) = a1 - v11;
      *(_DWORD *)(v3 + 264) = sub_10032B15;
    }
  }
  return v9;
}
