char *__thiscall sub_10201730(char *this)
{
  int *v2; // ebx
  int v3; // eax
  char v4; // di
  int v5; // eax
  char v6; // dl
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  char *v10; // ecx
  char v11; // al
  char v12; // dl
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  char *v18; // esi
  const struct std::error_code *error_code; // eax
  int v20; // [esp+0h] [ebp-48h] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-38h] BYREF
  _BYTE *v22; // [esp+24h] [ebp-24h] BYREF
  char v23; // [esp+28h] [ebp-20h]
  char v24[4]; // [esp+2Ch] [ebp-1Ch] BYREF
  int v25; // [esp+30h] [ebp-18h]
  char *v26; // [esp+34h] [ebp-14h]
  int *v27; // [esp+38h] [ebp-10h]
  int v28; // [esp+44h] [ebp-4h]

  v27 = &v20;
  v26 = this;
  v2 = *(int **)(this + *(_DWORD *)(*(_DWORD *)this + 4) + 56);
  if ( v2 != nullptr )
  {
    sub_101F90A0(&v22, (int)this);
    v28 = 0;
    if ( v23 != 0 )
    {
      v3 = *v2;
      v4 = 0;
      v25 = 0;
      LOBYTE(v28) = 1;
      v5 = (*(int (__thiscall **)(int *))(v3 + 52))(v2);
      v6 = 4;
      if ( v5 == -1 )
        v4 = 4;
      v7 = *(_DWORD *)this;
      v28 = 0;
      v8 = *(_DWORD *)(v7 + 4);
      v9 = *(_DWORD *)(this + v8 + 12);
      v10 = this + v8;
      v11 = v4 | v9;
      if ( *((_DWORD *)v10 + 14) != 0 )
        v6 = 0;
      v12 = v11 | v6;
      v13 = *((_DWORD *)v10 + 4);
      v14 = v12 & 0x17;
      *((_DWORD *)v10 + 3) = v14;
      v15 = v14 & v13;
      if ( v15 != 0 )
      {
        if ( (v15 & 4) != 0 )
        {
          v18 = "ios_base::badbit set";
        }
        else
        {
          v18 = "ios_base::failbit set";
          if ( (v15 & 2) == 0 )
            v18 = "ios_base::eofbit set";
        }
        error_code = (const struct std::error_code *)std::make_error_code(v24, 1);
        std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v18, error_code);
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
      }
    }
    v28 = 3;
    if ( (unsigned __int8)j____uncaught_exception() == 0 )
      sub_10200250(v22);
    LOBYTE(v28) = 4;
    v16 = *(_DWORD *)&v22[*(_DWORD *)(*(_DWORD *)v22 + 4) + 56];
    if ( v16 != 0 )
      (*(void (__thiscall **)(int))(*(_DWORD *)v16 + 8))(v16);
  }
  return this;
}
