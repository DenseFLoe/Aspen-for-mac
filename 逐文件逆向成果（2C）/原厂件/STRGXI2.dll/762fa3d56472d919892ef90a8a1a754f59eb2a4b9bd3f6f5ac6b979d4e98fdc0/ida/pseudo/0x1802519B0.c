void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  const struct std::error_code *v3; // rax
  const struct std::error_code *v4; // rax
  const struct std::error_code *v5; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v10[40]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v11[56]; // [rsp+A0h] [rbp-38h] BYREF

  *((_DWORD *)this + 4) = a2 & 0x17;
  if ( (*((_DWORD *)this + 5) & *((_DWORD *)this + 4)) != 0 )
  {
    if ( a3 != 0 )
      throw;
    if ( ((unsigned __int8)*((_DWORD *)this + 5) & (unsigned __int8)*((_DWORD *)this + 4) & 4) != 0 )
    {
      v3 = (const struct std::error_code *)unknown_libname_265(v8, 1);
      std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, "ios_base::badbit set", v3);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    if ( ((unsigned __int8)*((_DWORD *)this + 5) & (unsigned __int8)*((_DWORD *)this + 4) & 2) != 0 )
    {
      v4 = (const struct std::error_code *)unknown_libname_265(v7, 1);
      std::ios_base::failure::failure((std::ios_base::failure *)v10, "ios_base::failbit set", v4);
      throw (std::ios_base::failure *)v10;
    }
    v5 = (const struct std::error_code *)unknown_libname_265(v6, 1);
    std::ios_base::failure::failure((std::ios_base::failure *)v11, "ios_base::eofbit set", v5);
    throw (std::ios_base::failure *)v11;
  }
}
