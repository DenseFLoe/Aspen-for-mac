void __cdecl sub_101D3910(int a1)
{
  int v1; // eax

  if ( a1 != 0 )
  {
    v1 = *(_DWORD *)(a1 + 8);
    if ( v1 != 0 )
    {
      sub_10154930(v1, 0);
      sub_10154700(*(_DWORD *)(a1 + 8), (int)sub_101D3CA0, *(_DWORD *)(a1 + 8));
      sub_101546E0(*(_DWORD *)(a1 + 8), (int)sub_101D3CC0);
      sub_10154730(*(void ***)(a1 + 8));
    }
  }
}
