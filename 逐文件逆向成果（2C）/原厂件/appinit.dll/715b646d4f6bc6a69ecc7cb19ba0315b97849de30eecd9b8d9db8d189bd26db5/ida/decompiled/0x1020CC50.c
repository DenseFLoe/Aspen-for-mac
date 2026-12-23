int __thiscall sub_1020CC50(_DWORD *this, int a2, int a3, int a4)
{
  _DWORD *v5; // edi
  FILE *v6; // eax
  int v7; // ebx
  struct std::_Facet_base *v8; // eax
  void (__thiscall ***v9)(_DWORD, int); // eax
  int *v10; // ecx
  int v11; // ecx
  int result; // eax
  _DWORD *v13; // ecx
  int v14; // eax
  int v15; // ecx
  const struct std::error_code *error_code; // eax
  char *v17; // esi
  const struct std::error_code *v18; // eax
  _BYTE v19[20]; // [esp+10h] [ebp-44h] BYREF
  _BYTE pExceptionObject[20]; // [esp+24h] [ebp-30h] BYREF
  int v21; // [esp+38h] [ebp-1Ch] BYREF
  int v22; // [esp+40h] [ebp-14h] BYREF
  int v23; // [esp+44h] [ebp-10h]
  int v24; // [esp+50h] [ebp-4h]

  v5 = this + 1;
  if ( *(this + 20) != 0 || (v6 = (FILE *)sub_1029807C(a2, a3 | 2, a4)) == nullptr )
  {
    v10 = (int *)(*this + 4);
  }
  else
  {
    sub_1020C8E0((int)v5, v6, (char **)1);
    v23 = *(_DWORD *)(v5[13] + 4);
    v7 = v23;
    (*(void (__thiscall **)(int))(*(_DWORD *)v7 + 4))(v7);
    v24 = 0;
    v8 = sub_102093E0((int)&v22);
    sub_1020C9D0(v5, (int)v8);
    v24 = -1;
    if ( v7 != 0 )
    {
      v9 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v7 + 8))(v7);
      if ( v9 != nullptr )
        (**v9)(v9, 1);
    }
    v10 = (int *)(*this + 4);
    if ( v5 != nullptr )
    {
      v11 = *v10;
      result = 4;
      if ( *(_DWORD *)((char *)this + v11 + 56) != 0 )
        result = 0;
      *(_DWORD *)((char *)this + v11 + 12) = result;
      if ( (result & *(_DWORD *)((char *)this + v11 + 16)) != 0 )
      {
        error_code = (const struct std::error_code *)std::make_error_code(&v22, 1);
        std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, "ios_base::badbit set", error_code);
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
      }
      return result;
    }
  }
  v13 = (_DWORD *)((char *)this + *v10);
  v14 = 4;
  if ( v13[14] != 0 )
    v14 = 0;
  result = (v13[3] | v14) & 0x15 | 2;
  v13[3] = result;
  v15 = result & v13[4];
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
    v18 = (const struct std::error_code *)std::make_error_code(&v21, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)v19, v17, v18);
    _CxxThrowException(v19, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
  }
  return result;
}
