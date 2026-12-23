int __cdecl sub_1017D4F0(int a1)
{
  void *v1; // eax
  void *v2; // eax
  void *v3; // eax

  sub_100F4E00(*(void ***)(a1 + 8));
  sub_100F4E00(*(void ***)(a1 + 12));
  sub_100F4E00(*(void ***)(a1 + 4));
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  sub_10141B90((void *)(a1 + 20), 0x90u);
  if ( *(_DWORD *)(a1 + 8) != 0 || (v1 = sub_100F4DE0(), *(_DWORD *)(a1 + 8) = v1, v1 != nullptr) )
  {
    if ( *(_DWORD *)(a1 + 12) != 0 || (v2 = sub_100F4DE0(), *(_DWORD *)(a1 + 12) = v2, v2 != nullptr) )
    {
      if ( *(_DWORD *)(a1 + 4) != 0 )
        return 1;
      v3 = sub_100F4DE0();
      *(_DWORD *)(a1 + 4) = v3;
      if ( v3 != nullptr )
        return 1;
    }
  }
  sub_100F4E00(*(void ***)(a1 + 8));
  sub_100F4E00(*(void ***)(a1 + 12));
  sub_100F4E00(*(void ***)(a1 + 4));
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  sub_10141B90((void *)(a1 + 20), 0x90u);
  return 0;
}
