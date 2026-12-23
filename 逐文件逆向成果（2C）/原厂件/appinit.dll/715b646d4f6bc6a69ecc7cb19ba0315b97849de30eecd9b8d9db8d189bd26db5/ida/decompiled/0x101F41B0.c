void __thiscall sub_101F41B0(int this, int *a2)
{
  int v3; // ecx
  int v4; // eax
  _DWORD *v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // ecx
  int v9; // eax
  _DWORD *v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  unsigned __int64 v14; // xmm0_8
  int v15; // ecx
  int v16; // eax
  void (__stdcall ***v17)(_DWORD, _DWORD, _DWORD); // esi
  int v18; // eax
  void (__stdcall **v19)(_DWORD, _DWORD, _DWORD); // eax
  int v20; // eax
  __int128 v21; // [esp+Ch] [ebp-3Ch] BYREF
  __int64 v22; // [esp+1Ch] [ebp-2Ch]
  void (__stdcall ***v23)(_DWORD, _DWORD, _DWORD); // [esp+24h] [ebp-24h] BYREF
  void (__stdcall ***v24)(_DWORD, _DWORD, _DWORD); // [esp+28h] [ebp-20h] BYREF
  void (__stdcall ***v25)(_DWORD, _DWORD, _DWORD); // [esp+2Ch] [ebp-1Ch] BYREF
  void (__stdcall ***v26)(_DWORD, _DWORD, _DWORD); // [esp+30h] [ebp-18h] BYREF
  int v27; // [esp+34h] [ebp-14h] BYREF
  int v28; // [esp+44h] [ebp-4h]

  v3 = *a2;
  if ( *a2 != 0 )
  {
    v24 = nullptr;
    v4 = (*(int (__stdcall **)(int, void (__stdcall ****)(_DWORD, _DWORD, _DWORD)))(*(_DWORD *)v3 + 24))(v3, &v24);
    if ( v4 < 0 )
      sub_101F2A30(v4);
    v26 = v24;
    v28 = 0;
    v5 = (_DWORD *)sub_101F4420(&v25);
    LOBYTE(v28) = 1;
    v21 = 0;
    v22 = 0;
    v6 = (*(int (__stdcall **)(_DWORD, __int128 *))(*(_DWORD *)*v5 + 24))(*v5, &v21);
    if ( v6 < 0 )
      sub_101F2A30(v6);
    v7 = v25 == nullptr;
    *(_QWORD *)(this + 40) = v21;
    if ( !v7 )
      sub_101F2080((int *)&v25);
    v28 = -1;
    if ( v26 != nullptr )
      sub_101F2080((int *)&v26);
    v8 = *a2;
    v25 = nullptr;
    v9 = (*(int (__stdcall **)(int, void (__stdcall ****)(_DWORD, _DWORD, _DWORD)))(*(_DWORD *)v8 + 24))(v8, &v25);
    if ( v9 < 0 )
      sub_101F2A30(v9);
    v26 = v25;
    v28 = 2;
    v10 = (_DWORD *)sub_101F4420(&v24);
    LOBYTE(v28) = 3;
    v21 = 0;
    v22 = 0;
    v11 = (*(int (__stdcall **)(_DWORD, __int128 *))(*(_DWORD *)*v10 + 24))(*v10, &v21);
    if ( v11 < 0 )
      sub_101F2A30(v11);
    v7 = v24 == nullptr;
    *(_QWORD *)(this + 48) = *((_QWORD *)&v21 + 1);
    if ( !v7 )
      sub_101F2080((int *)&v24);
    v28 = -1;
    if ( v26 != nullptr )
      sub_101F2080((int *)&v26);
    v12 = *a2;
    v25 = nullptr;
    v13 = (*(int (__stdcall **)(int, void (__stdcall ****)(_DWORD, _DWORD, _DWORD)))(*(_DWORD *)v12 + 24))(v12, &v25);
    if ( v13 < 0 )
      sub_101F2A30(v13);
    v26 = v25;
    v28 = 4;
    v14 = sub_101F44E0(&v26).m128_u64[0];
    v28 = -1;
    v7 = v26 == nullptr;
    *(_QWORD *)(this + 56) = v14;
    if ( !v7 )
      sub_101F2080((int *)&v26);
    v15 = *a2;
    v25 = nullptr;
    v16 = (*(int (__stdcall **)(int, void (__stdcall ****)(_DWORD, _DWORD, _DWORD)))(*(_DWORD *)v15 + 24))(v15, &v25);
    if ( v16 < 0 )
      sub_101F2A30(v16);
    v17 = v25;
    v23 = v25;
    v28 = 6;
    v27 = 0;
    if ( v25 != nullptr )
    {
      v19 = *v25;
      v26 = nullptr;
      (*v19)(v25, &unk_103CACFC, &v26);
      v18 = (int)v26;
    }
    else
    {
      v18 = 0;
    }
    v25 = (void (__stdcall ***)(_DWORD, _DWORD, _DWORD))v18;
    v24 = (void (__stdcall ***)(_DWORD, _DWORD, _DWORD))v18;
    LOBYTE(v28) = 7;
    v20 = (*(int (__stdcall **)(int, int *))(*(_DWORD *)v18 + 24))(v18, &v27);
    if ( v20 < 0 )
      sub_101F2A30(v20);
    if ( v25 != nullptr )
      sub_101F2080((int *)&v24);
    *(_DWORD *)(this + 64) = v27;
    if ( v17 != nullptr )
      sub_101F2080((int *)&v23);
  }
  *(_BYTE *)(this + 68) = 1;
}
