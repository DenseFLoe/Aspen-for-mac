void __thiscall sub_102088D0(int this)
{
  _DWORD *v2; // esi
  int v3; // eax
  _DWORD *v4; // edi
  _DWORD *v5; // esi
  int v6; // ecx
  int v7; // [esp+8h] [ebp-4h]

  v2 = (_DWORD *)(this + 4);
  if ( *(_DWORD *)(this + 4) != 0 )
  {
    if ( *(_DWORD *)(this + 12) != 0 )
    {
      v3 = this + 4;
      if ( this == 0 )
        v3 = 0;
      v7 = v3;
      if ( v3 == 0 )
      {
        sub_10207550(0xC0000005, 1u);
        __debugbreak();
      }
      v4 = *(_DWORD **)(v3 + 8);
      if ( v4 != nullptr )
      {
        do
        {
          ((void (__stdcall *)(_DWORD))*v4)(v4[1]);
          v5 = (_DWORD *)v4[2];
          operator delete(v4);
          v4 = v5;
        }
        while ( v5 != nullptr );
        v3 = v7;
        v2 = (_DWORD *)(this + 4);
      }
      *(_DWORD *)(v3 + 8) = 0;
      *(_DWORD *)(this + 12) = 0;
    }
    v6 = *(_DWORD *)(this + 40);
    if ( v6 != 0 )
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(this + 40));
    DeleteCriticalSection((LPCRITICAL_SECTION)(this + 16));
    *v2 = 0;
  }
}
