int __cdecl sub_1019FBC0(int a1, int a2, void *Src)
{
  int v3; // eax
  void *v4; // edi
  _DWORD *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = sub_10141F70(a1);
  v4 = Src;
  v5 = (_DWORD *)v3;
  if ( Src != nullptr )
  {
    if ( a2 == 0 )
    {
      v7 = *(_DWORD *)(v3 + 684);
      if ( *(_DWORD *)(v3 + 248) != 0 )
        sub_101BE970(v3 + 256, Src, v7);
      else
        memmove(*(void **)(v3 + 680), Src, v7);
      v5[63] = 1;
      v5[173] = 0;
      return 1;
    }
  }
  else if ( a2 == 0 )
  {
    return 1;
  }
  sub_101A86B0(a2, 8 * *(_DWORD *)(a1 + 88), v3);
  sub_101BE890(v5 + 64, (int)v5, (int)sub_101A7EE0);
  v5[175] = 0;
  if ( Src != nullptr || v5[63] != 0 && (v4 = (void *)v5[170]) != nullptr )
  {
    sub_101BE970(v5 + 64, v4, v5[171]);
    v5[63] = 1;
  }
  v5[62] = 1;
  return 1;
}
