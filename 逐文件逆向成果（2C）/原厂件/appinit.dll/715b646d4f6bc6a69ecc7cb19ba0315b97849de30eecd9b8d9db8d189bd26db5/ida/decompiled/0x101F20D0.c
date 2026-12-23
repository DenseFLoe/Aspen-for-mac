char __fastcall sub_101F20D0(void (__stdcall ****a1)(_DWORD, void *, int *), _DWORD *a2)
{
  void (__stdcall ***v3)(_DWORD, void *, int *); // ecx
  void (__stdcall **v5)(_DWORD, void *, int *); // eax
  int v6; // esi
  void (__stdcall ***v7)(_DWORD, void *, int *); // ecx
  bool v8; // bl
  void (__stdcall **v9)(_DWORD, void *, int *); // eax
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v3 = *a1;
  if ( v3 == (void (__stdcall ***)(_DWORD, void *, int *))*a2 )
    return 1;
  if ( v3 == nullptr || *a2 == 0 )
    return 0;
  v13 = 0;
  v5 = *v3;
  v11 = 0;
  (*v5)(v3, &unk_103CAC6C, &v11);
  v6 = v11;
  v7 = (void (__stdcall ***)(_DWORD, void *, int *))*a2;
  v10 = v11;
  v13 = 1;
  if ( v7 != nullptr )
  {
    v9 = *v7;
    v12 = 0;
    (*v9)(v7, &unk_103CAC6C, &v12);
    v8 = v6 == v12;
    if ( v12 != 0 )
      sub_101F2080(&v12);
  }
  else
  {
    v8 = v11 == 0;
  }
  if ( v6 != 0 )
    sub_101F2080(&v10);
  return v8;
}
