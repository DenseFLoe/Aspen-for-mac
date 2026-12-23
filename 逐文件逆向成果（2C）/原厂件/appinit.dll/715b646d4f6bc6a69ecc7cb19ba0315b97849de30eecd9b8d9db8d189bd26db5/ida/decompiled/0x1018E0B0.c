int __cdecl sub_1018E0B0(char **a1, int a2, int a3)
{
  int result; // eax
  int v4; // esi
  int v5; // edi
  int v6; // eax

  result = sub_1014AEB0();
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_10158680(nullptr, a2, a3, (int)&unk_103920AC);
    if ( v5 != 0 )
    {
      if ( a1 != nullptr )
      {
        sub_1014AE00(*a1);
        *a1 = (char *)v4;
      }
      *(_DWORD *)(v4 + 8) = *(_DWORD *)v5;
      *(_DWORD *)(v4 + 36) = *(_DWORD *)(v5 + 4);
      *(_DWORD *)(v4 + 12) = *(_DWORD *)(v5 + 8);
      *(_DWORD *)(v4 + 40) = *(_DWORD *)(v5 + 12);
      v6 = *(_DWORD *)(v5 + 16);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v4 + 44) = *(_DWORD *)(*(_DWORD *)v6 + 8);
        *(_DWORD *)(v4 + 48) = ***(_DWORD ***)(v5 + 16);
        *(_DWORD *)(v4 + 52) = *(_DWORD *)(*(_DWORD *)(v5 + 16) + 4);
        *(_DWORD *)(**(_DWORD **)(v5 + 16) + 8) = 0;
        sub_10157180(**(void ***)(v5 + 16));
        sub_100F4610(*(void **)(v5 + 16));
        *(_DWORD *)(v5 + 16) = 0;
      }
      sub_100F4610((void *)v5);
      return v4;
    }
    else
    {
      sub_1014AE00((char *)v4);
      return 0;
    }
  }
  return result;
}
