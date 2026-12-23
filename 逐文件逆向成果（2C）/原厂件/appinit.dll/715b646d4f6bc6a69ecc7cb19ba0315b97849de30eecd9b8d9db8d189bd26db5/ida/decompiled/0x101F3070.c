int __stdcall sub_101F3070(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  IID *v4; // edx
  unsigned int v5; // esi
  bool v6; // cf

  v3 = a2;
  v4 = &stru_103CAC7C;
  v5 = 12;
  while ( *v3 == v4->Data1 )
  {
    ++v3;
    v4 = (IID *)((char *)v4 + 4);
    v6 = v5 < 4;
    v5 -= 4;
    if ( v6 )
    {
      *a3 = a1;
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 12), 1u);
      return 0;
    }
  }
  return (***(int (__stdcall ****)(_DWORD, _DWORD *, _DWORD *))(a1 + 4))(*(_DWORD *)(a1 + 4), a2, a3);
}
