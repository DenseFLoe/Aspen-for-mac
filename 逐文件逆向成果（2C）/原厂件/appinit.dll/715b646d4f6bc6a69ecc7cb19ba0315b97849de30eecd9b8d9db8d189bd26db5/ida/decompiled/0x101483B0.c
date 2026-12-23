void __cdecl sub_101483B0(_DWORD *Block)
{
  _DWORD *v1; // edi
  int v2; // ebx
  volatile signed __int32 *v3; // eax
  LPCRITICAL_SECTION *v4; // esi
  int (__cdecl *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // eax
  int (__cdecl *v6)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax
  void (__cdecl *LockSemaphore)(LPCRITICAL_SECTION *); // eax

  v1 = Block;
  if ( Block != nullptr )
  {
    do
    {
      v2 = v1[12];
      v3 = v1 + 12;
      v4 = (LPCRITICAL_SECTION *)v1;
      v1 = (_DWORD *)v1[10];
      if ( _InterlockedDecrement(v3) <= 0 )
      {
        if ( (v5 = (int (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v4[1]) == nullptr
          && v4[2] == nullptr
          || ((v6 = (int (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v4[2]) == nullptr
            ? (v7 = v5(v4, 1, 0, 0, 0, 1))
            : (v7 = v6(v4, 1, 0, 0, 0, 0, 1, 0)),
              v7 > 0) )
        {
          if ( *v4 != nullptr )
          {
            LockSemaphore = (void (__cdecl *)(LPCRITICAL_SECTION *))(*v4)[1].LockSemaphore;
            if ( LockSemaphore != nullptr )
              LockSemaphore(v4);
          }
          sub_10154E60(12, v4, v4 + 18);
          sub_10147FC0(v4[19]);
          sub_100F4610(v4);
        }
      }
    }
    while ( v2 <= 1 && v1 != nullptr );
  }
}
