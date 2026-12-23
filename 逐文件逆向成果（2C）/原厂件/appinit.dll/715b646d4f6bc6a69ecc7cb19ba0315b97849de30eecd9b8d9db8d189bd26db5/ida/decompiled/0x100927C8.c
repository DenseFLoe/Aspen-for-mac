int __cdecl sub_100927C8(int a1, char **a2, int a3)
{
  int v4; // esi
  int v5; // esi
  unsigned int v6; // ebp
  int v7; // esi
  _DWORD *v8; // eax
  unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  if ( a1 == 0 || a2 == nullptr || a3 == 0 )
    return 3501;
  if ( sub_1000FABC() == 2 )
    return 0;
  v4 = *(_DWORD *)(a3 + 8) + *(_DWORD *)(a3 + 12);
  if ( v4 <= *(_DWORD *)(a1 + 120) )
    return 0;
  v5 = v4 - *(_DWORD *)(a1 + 120);
  v6 = v5;
  if ( (unsigned int)v5 < 0xA )
    v6 = 10;
  sub_10092AA3(a1, a2, a3, &v9);
  if ( v9 != 0 )
  {
    if ( v9 < v6 )
      v6 = v9;
    if ( v5 < 0 || v6 < v5 )
    {
      v7 = 3533;
    }
    else
    {
      v8 = *(_DWORD **)a3;
      *(_DWORD *)(a3 + 8) = v6;
      v7 = sub_100B2021(*(char **)a1, (void *)(a1 + 12), 16, v8[2], 0, 0, (void *)(a1 + 28));
      if ( v7 == 0 )
      {
        v7 = sub_100B29FC(a1 + 28, a1 + 84, v6);
        if ( v7 == 0 )
        {
          v7 = sub_1009200C((int *)a1, *(void **)a3, nullptr);
          if ( v7 == 0 )
          {
            v7 = sub_100B2021(*a2, a2 + 3, 16, *(_DWORD *)(*(_DWORD *)a3 + 8), 0, 0, a2 + 7);
            if ( v7 == 0 )
              v7 = sub_100B29FC(a2 + 7, a2 + 21, v6);
          }
        }
      }
    }
  }
  else
  {
    v7 = 3532;
  }
  sub_100B275B((void *)(a1 + 28));
  sub_100B275B(a2 + 7);
  return v7;
}
