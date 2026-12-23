void __thiscall std::ios_base::clear(std::ios_base *this, char a2, bool a3)
{
  int v3; // eax
  int v4; // ecx
  char *v5; // esi
  const struct std::error_code *error_code; // eax
  _BYTE pExceptionObject[20]; // [esp+4h] [ebp-1Ch] BYREF
  _BYTE v8[8]; // [esp+18h] [ebp-8h] BYREF

  v3 = a2 & 0x17;
  *((_DWORD *)this + 3) = v3;
  v4 = v3 & *((_DWORD *)this + 4);
  if ( v4 != 0 )
  {
    if ( a3 )
      _CxxThrowException(nullptr, nullptr);
    if ( (v4 & 4) != 0 )
    {
      v5 = "ios_base::badbit set";
    }
    else
    {
      v5 = "ios_base::failbit set";
      if ( (v4 & 2) == 0 )
        v5 = "ios_base::eofbit set";
    }
    error_code = (const struct std::error_code *)std::make_error_code(v8, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v5, error_code);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
  }
}
