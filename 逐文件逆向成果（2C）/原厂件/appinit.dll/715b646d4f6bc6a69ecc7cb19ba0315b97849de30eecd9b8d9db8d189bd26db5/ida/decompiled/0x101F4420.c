_DWORD *__thiscall sub_101F4420(_DWORD *this, _DWORD *a2)
{
  void (__stdcall ***v2)(_DWORD, void *, int *); // ecx
  int v3; // eax
  int v4; // edi
  void (__stdcall **v5)(_DWORD, void *, int *); // eax
  int v6; // eax
  int v8; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  _DWORD *v10; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v10 = a2;
  v2 = (void (__stdcall ***)(_DWORD, void *, int *))*this;
  v10 = nullptr;
  v11 = 0;
  if ( v2 != nullptr )
  {
    v5 = *v2;
    v9 = 0;
    (*v5)(v2, &unk_103CACEC, &v9);
    v3 = v9;
    v4 = v9;
  }
  else
  {
    v3 = 0;
    v4 = 0;
  }
  v8 = v3;
  v11 = 1;
  v6 = (*(int (__stdcall **)(int, _DWORD **))(*(_DWORD *)v3 + 24))(v3, &v10);
  if ( v6 < 0 )
    sub_101F2A30(v6);
  if ( v4 != 0 )
    sub_101F2080(&v8);
  *a2 = v10;
  return a2;
}
