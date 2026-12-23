int __cdecl sub_1020E110(int a1, int a2, int a3)
{
  int i; // edi
  unsigned int v5; // ecx
  _DWORD *v6; // eax

  for ( i = a1; i != a2; a3 += 24 )
  {
    if ( a3 != i )
    {
      v5 = *(_DWORD *)(a3 + 20);
      if ( v5 >= 0x10 )
      {
        v6 = *(_DWORD **)a3;
        if ( v5 + 1 >= 0x1000 )
        {
          if ( (unsigned int)v6 - *(v6 - 1) - 4 > 0x1F )
            _invalid_parameter_noinfo_noreturn();
          v6 = (_DWORD *)*(v6 - 1);
        }
        operator delete(v6);
      }
      *(_DWORD *)(a3 + 16) = 0;
      *(_DWORD *)(a3 + 20) = 15;
      *(_BYTE *)a3 = 0;
      *(_OWORD *)a3 = *(_OWORD *)i;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(i + 16);
      *(_DWORD *)(i + 16) = 0;
      *(_DWORD *)(i + 20) = 15;
      *(_BYTE *)i = 0;
    }
    i += 24;
  }
  return a3;
}
