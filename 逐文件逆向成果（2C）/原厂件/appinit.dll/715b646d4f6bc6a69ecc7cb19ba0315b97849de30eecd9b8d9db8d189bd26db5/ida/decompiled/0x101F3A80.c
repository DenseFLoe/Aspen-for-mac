int __thiscall sub_101F3A80(int this, int a2)
{
  int v3; // esi
  int v4; // eax
  int v5; // eax
  int v6; // edi
  int v7; // edi
  void (__cdecl *v8)(int *, int *); // edi
  char v9; // al
  void (__cdecl *v10)(int *, int *); // ecx
  int v11; // eax
  void (__stdcall ***v12)(_DWORD, void *, int *); // ecx
  void (__cdecl *v13)(int *, int *); // eax
  void (__stdcall **v14)(_DWORD, void *, void (__cdecl **)(int *, int *)); // eax
  int v15; // eax
  bool v16; // al
  int v17; // eax
  void (__stdcall ***v18)(_DWORD, void *, int *); // ecx
  void (__cdecl *v19)(int *, int *); // edi
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  void (__cdecl *v23)(int *, int *); // edi
  int v24; // eax
  void (__cdecl *v25)(int *, int *); // edi
  char v26; // al
  void (__cdecl *v27)(int *, int *); // ecx
  int v28; // eax
  bool v29; // al
  int v30; // eax
  int v31; // ecx
  void (__cdecl *v32)(int *, int *); // edi
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  int (__stdcall *v38)(int, int, int); // [esp+10h] [ebp-30h] BYREF
  int v39; // [esp+14h] [ebp-2Ch]
  __int64 v40; // [esp+18h] [ebp-28h] BYREF
  void (__cdecl *v41)(int *, int *); // [esp+20h] [ebp-20h] BYREF
  char v42; // [esp+27h] [ebp-19h]
  void (__cdecl *v43)(int *, int *); // [esp+28h] [ebp-18h] BYREF
  int v44; // [esp+2Ch] [ebp-14h] BYREF
  int v45; // [esp+3Ch] [ebp-4h]

  v3 = 0;
  v44 = 0;
  if ( this != 0 )
  {
    v3 = this;
    v44 = this;
    sub_101F5320();
  }
  v45 = 1;
  v41 = (void (__cdecl *)(int *, int *))&dword_1053F38C;
  _InterlockedIncrement(&dword_1053F38C);
  if ( dword_1053F388 != 0 )
  {
    v43 = nullptr;
    v4 = (*(int (__stdcall **)(int, void (__cdecl **)(int *, int *)))(*(_DWORD *)dword_1053F388 + 24))(
           dword_1053F388,
           &v43);
    if ( v4 < 0 )
      sub_101F2A30(v4);
    HIDWORD(v40) = v43;
    _InterlockedDecrement(&dword_1053F38C);
  }
  else
  {
    LOBYTE(v45) = 0;
    _InterlockedDecrement(&dword_1053F38C);
    v41 = (void (__cdecl *)(int *, int *))sub_101F3890;
    sub_101F38E0((int *)&v40 + 1, &v41);
  }
  LOBYTE(v45) = 2;
  v5 = sub_101F3EF0();
  LOBYTE(v45) = 0;
  v6 = v5;
  if ( HIDWORD(v40) != 0 )
    sub_101F2080((int *)&v40 + 1);
  if ( v6 == 0 )
  {
    *(_BYTE *)(this + 68) = 1;
    goto LABEL_60;
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    if ( v7 == 1 )
    {
      HIDWORD(v40) = 0;
      v8 = (void (__cdecl *)(int *, int *))(this + 16);
      v9 = sub_101F20D0((void (__stdcall ****)(_DWORD, void *, int *))(this + 16), (_DWORD *)&v40 + 1);
      v42 = v9;
      if ( HIDWORD(v40) != 0 )
      {
        sub_101F2080((int *)&v40 + 1);
        v9 = v42;
      }
      if ( v9 != 0 )
      {
        v10 = (void (__cdecl *)(int *, int *))sub_101F35B0(&v43);
        v41 = v10;
        if ( v8 != v10 )
        {
          if ( *(_DWORD *)v8 != 0 )
          {
            sub_101F2080((int *)(this + 16));
            v10 = v41;
          }
          v11 = *(_DWORD *)v10;
          *(_DWORD *)v10 = 0;
          *(_DWORD *)v8 = v11;
        }
        if ( v43 != nullptr )
          sub_101F2080((int *)&v43);
      }
      v12 = *(void (__stdcall ****)(_DWORD, void *, int *))v8;
      LOBYTE(v45) = 7;
      if ( v12 != nullptr )
      {
        v14 = (void (__stdcall **)(_DWORD, void *, void (__cdecl **)(int *, int *)))*v12;
        v43 = nullptr;
        (*v14)(v12, &unk_103CAD1C, &v43);
        v13 = v43;
      }
      else
      {
        v13 = nullptr;
      }
      HIDWORD(v40) = v13;
      v41 = v13;
      LOBYTE(v45) = 8;
      v15 = (*(int (__stdcall **)(void (__cdecl *)(int *, int *)))(*(_DWORD *)v13 + 24))(v13);
      if ( v15 < 0 )
        sub_101F2A30(v15);
      LOBYTE(v45) = 0;
      if ( HIDWORD(v40) != 0 )
        sub_101F2080((int *)&v41);
      HIDWORD(v40) = 0;
      v16 = sub_101F20D0((void (__stdcall ****)(_DWORD, void *, int *))(this + 16), (_DWORD *)&v40 + 1) == 0;
      v42 = v16;
      if ( HIDWORD(v40) != 0 )
      {
        sub_101F2080((int *)&v40 + 1);
        v16 = v42;
      }
      if ( v16 )
      {
        v38 = sub_101F4130;
        v39 = 0;
        v17 = sub_101F4750(&v43);
        LOBYTE(v45) = 9;
        sub_101F5910(v17, &v38);
        LOBYTE(v45) = 10;
        v18 = *(void (__stdcall ****)(_DWORD, void *, int *))v8;
        v19 = v41;
        v40 = 0;
        v20 = ((int (__stdcall *)(_DWORD, void (__cdecl *)(int *, int *), __int64 *))(*v18)[15])(v18, v41, &v40);
        if ( v20 < 0 )
          sub_101F2A30(v20);
        *(_QWORD *)(this + 24) = v40;
        if ( v19 != nullptr )
          sub_101F2080((int *)&v41);
        LOBYTE(v45) = 0;
        if ( v43 != nullptr )
          sub_101F2080((int *)&v43);
        v38 = sub_101F4170;
        v39 = 0;
        v21 = sub_101F4750(&v43);
        LOBYTE(v45) = 11;
        sub_101F59D0(v21, &v38);
        LOBYTE(v45) = 12;
        v22 = *(_DWORD *)(this + 16);
        v23 = v41;
        v40 = 0;
        v24 = (*(int (__stdcall **)(int, void (__cdecl *)(int *, int *), __int64 *))(*(_DWORD *)v22 + 68))(
                v22,
                v41,
                &v40);
        if ( v24 < 0 )
          sub_101F2A30(v24);
LABEL_55:
        *(_QWORD *)(this + 32) = v40;
        if ( v23 != nullptr )
          sub_101F2080((int *)&v41);
        if ( v43 != nullptr )
          sub_101F2080((int *)&v43);
      }
    }
  }
  else
  {
    v25 = (void (__cdecl *)(int *, int *))(this + 16);
    HIDWORD(v40) = 0;
    v26 = sub_101F20D0((void (__stdcall ****)(_DWORD, void *, int *))(this + 16), (_DWORD *)&v40 + 1);
    v42 = v26;
    if ( HIDWORD(v40) != 0 )
    {
      sub_101F2080((int *)&v40 + 1);
      v26 = v42;
    }
    if ( v26 != 0 )
    {
      v27 = (void (__cdecl *)(int *, int *))sub_101F35B0(&v41);
      v43 = v27;
      if ( v25 != v27 )
      {
        if ( *(_DWORD *)v25 != 0 )
        {
          sub_101F2080((int *)(this + 16));
          v27 = v43;
        }
        v28 = *(_DWORD *)v27;
        *(_DWORD *)v27 = 0;
        *(_DWORD *)v25 = v28;
      }
      if ( v41 != nullptr )
        sub_101F2080((int *)&v41);
    }
    HIDWORD(v40) = 0;
    v29 = sub_101F20D0((void (__stdcall ****)(_DWORD, void *, int *))(this + 16), (_DWORD *)&v40 + 1) == 0;
    v42 = v29;
    if ( HIDWORD(v40) != 0 )
    {
      sub_101F2080((int *)&v40 + 1);
      v29 = v42;
    }
    if ( v29 )
    {
      v38 = sub_101F4130;
      v39 = 0;
      v30 = sub_101F4750(&v43);
      LOBYTE(v45) = 3;
      sub_101F5910(v30, &v38);
      LOBYTE(v45) = 4;
      v31 = *(_DWORD *)v25;
      v32 = v41;
      v40 = 0;
      v33 = (*(int (__stdcall **)(int, void (__cdecl *)(int *, int *), __int64 *))(*(_DWORD *)v31 + 60))(v31, v41, &v40);
      if ( v33 < 0 )
        sub_101F2A30(v33);
      *(_QWORD *)(this + 24) = v40;
      if ( v32 != nullptr )
        sub_101F2080((int *)&v41);
      LOBYTE(v45) = 0;
      if ( v43 != nullptr )
        sub_101F2080((int *)&v43);
      v38 = sub_101F4170;
      v39 = 0;
      v34 = sub_101F4750(&v43);
      LOBYTE(v45) = 5;
      sub_101F59D0(v34, &v38);
      LOBYTE(v45) = 6;
      v35 = *(_DWORD *)(this + 16);
      v23 = v41;
      v40 = 0;
      v36 = (*(int (__stdcall **)(int, void (__cdecl *)(int *, int *), __int64 *))(*(_DWORD *)v35 + 68))(v35, v41, &v40);
      if ( v36 < 0 )
        sub_101F2A30(v36);
      goto LABEL_55;
    }
  }
LABEL_60:
  if ( v3 != 0 )
    sub_101F5240(&v44);
  return a2;
}
