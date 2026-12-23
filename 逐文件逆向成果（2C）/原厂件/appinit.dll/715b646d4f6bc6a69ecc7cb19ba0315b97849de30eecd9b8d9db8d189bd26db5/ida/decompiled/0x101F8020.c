_DWORD *__thiscall sub_101F8020(_DWORD *this, int a2, char a3, int a4)
{
  int v5; // eax
  char *v6; // edi
  _DWORD *v7; // ebx
  int v8; // ebx
  const std::ctype<char> *v9; // eax
  char v10; // al
  void (__thiscall ***v11)(_DWORD, int); // eax
  bool v12; // zf
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  const char *v17; // esi
  const struct std::error_code *error_code; // eax
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-30h] BYREF
  char v20[4]; // [esp+24h] [ebp-1Ch] BYREF
  int v21; // [esp+28h] [ebp-18h]
  _DWORD *v22; // [esp+2Ch] [ebp-14h]
  int v23; // [esp+30h] [ebp-10h]
  int v24; // [esp+3Ch] [ebp-4h]
  char v25; // [esp+53h] [ebp+13h]

  v22 = this;
  v23 = 0;
  if ( a4 != 0 )
  {
    *this = &unk_102D4A2C;
    *(this + 8) = 0;
    *(this + 16) = 0;
    *(this + 17) = 0;
    *(this + 18) = 0;
    *(this + 6) = &std::ios::`vftable';
    v24 = 0;
    v23 = 1;
  }
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::istream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 24;
  v5 = *this;
  *(this + 2) = 0;
  *(this + 3) = 0;
  v6 = (char *)this + *(_DWORD *)(v5 + 4);
  *((_DWORD *)v6 + 12) = 0;
  *((_DWORD *)v6 + 2) = 0;
  *((_DWORD *)v6 + 4) = 0;
  *((_DWORD *)v6 + 5) = 513;
  *((_DWORD *)v6 + 6) = 6;
  *((_DWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 8) = 0;
  *((_DWORD *)v6 + 9) = 0;
  *((_DWORD *)v6 + 10) = 0;
  *((_DWORD *)v6 + 11) = 0;
  *((_DWORD *)v6 + 3) = 0;
  v7 = operator new(8u);
  if ( v7 != nullptr )
  {
    v24 = 1;
    v7[1] = std::locale::_Init(true);
  }
  else
  {
    v7 = nullptr;
  }
  *((_DWORD *)v6 + 12) = v7;
  *((_DWORD *)v6 + 14) = a2;
  *((_DWORD *)v6 + 15) = 0;
  v8 = v7[1];
  v21 = v8;
  (*(void (__thiscall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v24 = 2;
  v9 = std::use_facet<std::ctype<char>>((const struct std::locale *)v20);
  v10 = (*(int (__thiscall **)(const std::ctype<char> *, int))(*(_DWORD *)v9 + 32))(v9, 32);
  v25 = v10;
  LOBYTE(v24) = 0;
  if ( v8 != 0 )
  {
    v11 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v8 + 8))(v8);
    if ( v11 != nullptr )
      (**v11)(v11, 1);
    v10 = v25;
  }
  v12 = *((_DWORD *)v6 + 14) == 0;
  v6[64] = v10;
  if ( v12 )
  {
    v13 = *((_DWORD *)v6 + 4);
    v14 = *((_DWORD *)v6 + 3) & 0x13 | 4;
    *((_DWORD *)v6 + 3) = v14;
    v15 = v14 & v13;
    if ( v15 != 0 )
    {
      if ( (v15 & 4) != 0 )
      {
        v17 = "ios_base::badbit set";
      }
      else
      {
        v17 = "ios_base::failbit set";
        if ( (v15 & 2) == 0 )
          v17 = "ios_base::eofbit set";
      }
      error_code = (const struct std::error_code *)std::make_error_code(v20, 1);
      std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v17, error_code);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
    }
  }
  if ( a3 != 0 )
    std::ios_base::_Addstd((std::ios_base *)v6);
  return this;
}
