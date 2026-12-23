int __cdecl sub_1017D360(int a1, _DWORD *a2)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax

  if ( (*(_DWORD *)(a1 + 8) != 0 || (v2 = sub_100F4DE0(), *(_DWORD *)(a1 + 8) = v2, v2 != nullptr))
    && (*(_DWORD *)(a1 + 12) != 0 || (v3 = sub_100F4DE0(), *(_DWORD *)(a1 + 12) = v3, v3 != nullptr))
    && (*(_DWORD *)(a1 + 4) != 0 || (v4 = sub_100F4DE0(), *(_DWORD *)(a1 + 4) = v4, v4 != nullptr))
    && sub_100F4C50(*(void **)(a1 + 8), a2[2]) != 0
    && sub_100F4C50(*(void **)(a1 + 12), a2[3]) != 0
    && sub_100F4C50(*(void **)(a1 + 4), a2[1]) != 0 )
  {
    qmemcpy((void *)(a1 + 20), a2 + 5, 144);
    *(_DWORD *)(a1 + 16) = a2[4];
    *(_DWORD *)a1 = *a2;
    return 1;
  }
  else
  {
    sub_100F4E00(*(void ***)(a1 + 8));
    sub_100F4E00(*(void ***)(a1 + 12));
    sub_100F4E00(*(void ***)(a1 + 4));
    *(_DWORD *)a1 = 0;
    *(_DWORD *)(a1 + 16) = 0;
    sub_10141B90((void *)(a1 + 20), 0x90u);
    return 0;
  }
}
