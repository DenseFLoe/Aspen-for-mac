int __cdecl sub_10032B15(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  _DWORD *v5; // edi
  int result; // eax
  int v7; // ebx
  int v8; // ebp
  bool v9; // zf
  void *v10; // [esp-1Ch] [ebp-24h]
  int v11; // [esp-18h] [ebp-20h]
  int v12; // [esp-14h] [ebp-1Ch]
  int v13; // [esp-10h] [ebp-18h]
  int v14; // [esp-Ch] [ebp-14h]

  v4 = a1;
  v5 = *(_DWORD **)(a1 + 284);
  if ( v5 == nullptr )
    return 23;
  v7 = v5[3];
  v8 = *(_DWORD *)(v7 + 4) + *(_DWORD *)(v7 + 8);
  result = sub_10033B3B(a1, v5[4], *(void **)(a1 + 224), *(_DWORD *)(v7 + 4) + *(_DWORD *)(v7 + 12), v8, (int)&a1, 0);
  if ( result == 0 )
  {
    if ( v8 == a1 || *(_DWORD *)(v4 + 464) != 3 )
    {
      *(_BYTE *)(v7 + 32) = 0;
      *(_DWORD *)(v4 + 284) = v5[2];
      v5[2] = *(_DWORD *)(v4 + 288);
      v9 = *(_BYTE *)(v4 + 468) == 0;
      *(_DWORD *)(v4 + 288) = v5;
      v14 = v9;
      v13 = a4;
      v12 = a3;
      v9 = *(_DWORD *)(v4 + 460) == 0;
      v11 = a2;
      v10 = *(void **)(v4 + 144);
      *(_DWORD *)(v4 + 264) = sub_100324C9;
      return sub_10033B3B(v4, !v9, v10, v11, v12, v13, v14);
    }
    else
    {
      *(_DWORD *)(v7 + 12) = a1 - *(_DWORD *)(v7 + 4);
      return 0;
    }
  }
  return result;
}
