void __cdecl sub_10070B64(int a1, const char *Src, const char *a3)
{
  void *v3; // eax

  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 4) != 0 || (v3 = sub_10035BAC(), *(_DWORD *)(a1 + 4) = v3, v3 != nullptr) )
    {
      if ( Src != nullptr )
        **(_DWORD **)(a1 + 4) = sub_1003089A(Src);
      if ( a3 != nullptr )
        *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) = sub_1003089A(a3);
    }
  }
}
