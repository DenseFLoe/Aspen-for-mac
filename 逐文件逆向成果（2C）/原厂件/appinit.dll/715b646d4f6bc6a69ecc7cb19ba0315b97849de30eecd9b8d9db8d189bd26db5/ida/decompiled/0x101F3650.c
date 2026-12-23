_DWORD *__stdcall sub_101F3650(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  void (__stdcall ***v3)(_DWORD, _DWORD, _DWORD); // eax
  void (__stdcall **v4)(_DWORD, _DWORD, _DWORD); // ecx
  _DWORD *v6; // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall ***v7)(_DWORD, _DWORD, _DWORD); // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v6 = a1;
  v7 = nullptr;
  v8 = 0;
  v2 = (*(int (__stdcall **)(_DWORD, void (__stdcall ****)(_DWORD, _DWORD, _DWORD)))(*(_DWORD *)*a2 + 24))(*a2, &v7);
  if ( v2 < 0 )
    sub_101F2A30(v2);
  LOBYTE(v8) = 1;
  v3 = v7;
  if ( v7 != nullptr )
  {
    v4 = *v7;
    v6 = nullptr;
    (*v4)(v7, &unk_103CAD0C, &v6);
    *a1 = v6;
    v3 = v7;
  }
  else
  {
    *a1 = 0;
  }
  if ( v3 != nullptr )
    sub_101F2080((int *)&v7);
  return a1;
}
