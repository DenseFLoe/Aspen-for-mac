_DWORD *__thiscall sub_10209550(_DWORD *this, int a2, char a3, int a4)
{
  char *v5; // esi
  _DWORD *v6; // ebx
  int v7; // ebx
  const std::ctype<char> *v8; // eax
  char v9; // al
  void (__thiscall ***v10)(_DWORD, int); // eax
  bool v11; // zf
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  char *v16; // esi
  const struct std::error_code *error_code; // eax
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-30h] BYREF
  _DWORD v19[3]; // [esp+24h] [ebp-1Ch] BYREF
  int v20; // [esp+30h] [ebp-10h]
  int v21; // [esp+3Ch] [ebp-4h]
  char v22; // [esp+53h] [ebp+13h]

  v19[2] = this;
  v20 = 0;
  if ( a4 != 0 )
  {
    *this = &unk_102D4A3C;
    *(this + 4) = 0;
    *(this + 12) = 0;
    *(this + 13) = 0;
    *(this + 14) = 0;
    *(this + 2) = &std::ios::`vftable';
    v21 = 0;
    v20 = 1;
  }
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 8;
  v5 = (char *)this + *(_DWORD *)(*this + 4);
  *((_DWORD *)v5 + 12) = 0;
  *((_DWORD *)v5 + 2) = 0;
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 5) = 513;
  *((_DWORD *)v5 + 6) = 6;
  *((_DWORD *)v5 + 7) = 0;
  *((_DWORD *)v5 + 8) = 0;
  *((_DWORD *)v5 + 9) = 0;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 11) = 0;
  *((_DWORD *)v5 + 3) = 0;
  v6 = operator new(8u);
  if ( v6 != nullptr )
  {
    v21 = 1;
    v6[1] = std::locale::_Init(true);
  }
  else
  {
    v6 = nullptr;
  }
  *((_DWORD *)v5 + 12) = v6;
  *((_DWORD *)v5 + 14) = a2;
  *((_DWORD *)v5 + 15) = 0;
  v7 = v6[1];
  v19[1] = v7;
  (*(void (__thiscall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v21 = 2;
  v8 = std::use_facet<std::ctype<char>>((const struct std::locale *)v19);
  v9 = (*(int (__thiscall **)(const std::ctype<char> *, int))(*(_DWORD *)v8 + 32))(v8, 32);
  v22 = v9;
  LOBYTE(v21) = 0;
  if ( v7 != 0 )
  {
    v10 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v7 + 8))(v7);
    if ( v10 != nullptr )
      (**v10)(v10, 1);
    v9 = v22;
  }
  v11 = *((_DWORD *)v5 + 14) == 0;
  v5[64] = v9;
  if ( v11 )
  {
    v12 = *((_DWORD *)v5 + 4);
    v13 = *((_DWORD *)v5 + 3) & 0x13 | 4;
    *((_DWORD *)v5 + 3) = v13;
    v14 = v13 & v12;
    if ( v14 != 0 )
    {
      if ( (v14 & 4) != 0 )
      {
        v16 = "ios_base::badbit set";
      }
      else
      {
        v16 = "ios_base::failbit set";
        if ( (v14 & 2) == 0 )
          v16 = "ios_base::eofbit set";
      }
      error_code = (const struct std::error_code *)std::make_error_code(v19, 1);
      std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v16, error_code);
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
    }
  }
  if ( a3 != 0 )
    std::ios_base::_Addstd((std::ios_base *)v5);
  return this;
}
