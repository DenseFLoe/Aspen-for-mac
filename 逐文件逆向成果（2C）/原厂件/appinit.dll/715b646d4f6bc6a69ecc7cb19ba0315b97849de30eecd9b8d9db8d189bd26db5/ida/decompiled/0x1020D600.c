char *__thiscall sub_1020D600(char *this, int a2, __int64 a3)
{
  char v4; // di
  int v5; // ebx
  int v6; // eax
  int v7; // edx
  char v8; // cl
  int v9; // edx
  int v10; // eax
  char *v11; // edx
  char v12; // al
  char v13; // cl
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  char *v19; // esi
  const struct std::error_code *error_code; // eax
  int v21; // [esp+0h] [ebp-44h] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-34h] BYREF
  _BYTE *v23; // [esp+24h] [ebp-20h] BYREF
  char v24; // [esp+28h] [ebp-1Ch]
  int v25; // [esp+2Ch] [ebp-18h]
  char *v26; // [esp+30h] [ebp-14h]
  int *v27; // [esp+34h] [ebp-10h]
  int v28; // [esp+40h] [ebp-4h]

  v27 = &v21;
  v26 = this;
  v4 = 0;
  v25 = 0;
  sub_101F90A0(&v23, (int)this);
  v28 = 0;
  if ( v24 != 0 )
  {
    if ( a3 >= 0 )
    {
      v5 = a3;
      if ( a3 > 0 )
      {
        v6 = *(_DWORD *)(*(_DWORD *)this + 4);
        LOBYTE(v28) = 1;
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(**(_DWORD **)(this + v6 + 56) + 36))(
               *(_DWORD *)(this + v6 + 56),
               a2,
               a3,
               HIDWORD(a3)) != v5
          || v7 != HIDWORD(a3) )
        {
          v4 = 4;
        }
        v28 = 0;
      }
    }
  }
  else
  {
    v4 = 4;
  }
  v8 = 4;
  v9 = *(_DWORD *)(*(_DWORD *)this + 4);
  v10 = *(_DWORD *)(this + v9 + 12);
  v11 = this + v9;
  v12 = v4 | v10;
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
    error_code = (const struct std::error_code *)std::make_error_code(&a3, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v19, error_code);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
  }
  v28 = 3;
  if ( (unsigned __int8)j____uncaught_exception() == 0 )
    sub_10200250(v23);
  LOBYTE(v28) = 4;
  v17 = *(_DWORD *)&v23[*(_DWORD *)(*(_DWORD *)v23 + 4) + 56];
  if ( v17 != 0 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v17 + 8))(v17);
  return this;
}
