char *__thiscall sub_101F9AA0(char *this, int a2)
{
  char v3; // di
  int v4; // ebx
  void (__thiscall ***v5)(_DWORD, int); // eax
  int v6; // eax
  char *v7; // ecx
  char v8; // dl
  int v9; // ecx
  int v10; // eax
  char *v11; // ecx
  char v12; // al
  char v13; // dl
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  char *v19; // esi
  const struct std::error_code *error_code; // eax
  int v21; // [esp+0h] [ebp-58h] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-48h] BYREF
  _DWORD v23[2]; // [esp+24h] [ebp-34h] BYREF
  int v24; // [esp+2Ch] [ebp-2Ch] BYREF
  char v25; // [esp+30h] [ebp-28h]
  int v26; // [esp+34h] [ebp-24h]
  char v27[4]; // [esp+38h] [ebp-20h] BYREF
  int v28; // [esp+3Ch] [ebp-1Ch]
  _DWORD *v29; // [esp+40h] [ebp-18h]
  char *v30; // [esp+44h] [ebp-14h]
  int *v31; // [esp+48h] [ebp-10h]
  int v32; // [esp+54h] [ebp-4h]

  v31 = &v21;
  v30 = this;
  v3 = 0;
  v26 = 0;
  sub_101F90A0(&v24, (int)this);
  v32 = 0;
  if ( v25 != 0 )
  {
    v28 = *(_DWORD *)(*(_DWORD *)(this + *(_DWORD *)(*(_DWORD *)this + 4) + 48) + 4);
    v4 = v28;
    (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 4))(v4);
    LOBYTE(v32) = 1;
    v29 = sub_101F7D90((int)v27);
    if ( v4 != 0 )
    {
      v5 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v4 + 8))(v4);
      if ( v5 != nullptr )
        (**v5)(v5, 1);
    }
    v6 = *(_DWORD *)this;
    LOBYTE(v32) = 2;
    v7 = this + *(_DWORD *)(v6 + 4);
    LOBYTE(v23[0]) = 0;
    LOBYTE(v28) = v7[64];
    (*(void (__thiscall **)(_DWORD *, _DWORD *, _DWORD, _DWORD, char *, int, int))(*v29 + 32))(
      v29,
      v23,
      v23[0],
      *((_DWORD *)v7 + 14),
      v7,
      v28,
      a2);
    v8 = 4;
    v32 = 0;
    if ( LOBYTE(v23[0]) != 0 )
      v3 = 4;
  }
  else
  {
    v8 = 4;
  }
  v9 = *(_DWORD *)(*(_DWORD *)this + 4);
  v10 = *(_DWORD *)(this + v9 + 12);
  v11 = this + v9;
  v12 = v3 | v10;
  if ( *((_DWORD *)v11 + 14) != 0 )
    v8 = 0;
  v13 = v12 | v8;
  v14 = *((_DWORD *)v11 + 4);
  v15 = v13 & 0x17;
  *((_DWORD *)v11 + 3) = v15;
  v16 = v15 & v14;
  if ( v16 != 0 )
  {
    if ( (v16 & 4) != 0 )
    {
      v19 = "ios_base::badbit set";
    }
    else
    {
      v19 = "ios_base::failbit set";
      if ( (v16 & 2) == 0 )
        v19 = "ios_base::eofbit set";
    }
    error_code = (const struct std::error_code *)std::make_error_code(v23, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v19, error_code);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
  }
  v32 = 4;
  if ( (unsigned __int8)j____uncaught_exception() == 0 )
    sub_10200250();
  LOBYTE(v32) = 5;
  v17 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v24 + 4) + v24 + 56);
  if ( v17 != 0 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v17 + 8))(v17);
  return this;
}
