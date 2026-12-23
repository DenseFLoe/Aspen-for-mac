void __cdecl sub_101F6AC0(int a1, int a2)
{
  int i; // esi
  unsigned int v3; // ecx
  _DWORD *v4; // eax

  for ( i = a1; i != a2; i += 24 )
  {
    v3 = *(_DWORD *)(i + 20);
    if ( v3 >= 0x10 )
    {
      v4 = *(_DWORD **)i;
      if ( v3 + 1 >= 0x1000 )
      {
        if ( (unsigned int)v4 - *(v4 - 1) - 4 > 0x1F )
          _invalid_parameter_noinfo_noreturn();
        v4 = (_DWORD *)*(v4 - 1);
      }
      operator delete(v4);
    }
    *(_DWORD *)(i + 16) = 0;
    *(_DWORD *)(i + 20) = 15;
    *(_BYTE *)i = 0;
  }
}
