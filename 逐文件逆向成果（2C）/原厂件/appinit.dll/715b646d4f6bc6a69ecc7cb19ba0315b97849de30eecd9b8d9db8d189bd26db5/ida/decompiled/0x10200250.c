int __thiscall sub_10200250(_BYTE *this)
{
  int v2; // eax
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  char *v6; // esi
  const struct std::error_code *error_code; // eax
  int v8; // [esp+0h] [ebp-3Ch] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-2Ch] BYREF
  _BYTE v10[8]; // [esp+24h] [ebp-18h] BYREF
  int *v11; // [esp+2Ch] [ebp-10h]
  int v12; // [esp+38h] [ebp-4h]

  v11 = &v8;
  v2 = *(_DWORD *)this;
  v12 = 0;
  result = *(_DWORD *)(v2 + 4);
  if ( *(_DWORD *)(this + result + 12) == 0 && (*(this + result + 20) & 2) != 0 )
  {
    result = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + result + 56) + 52))(*(_DWORD *)(this + result + 56));
    if ( result == -1 )
    {
      v4 = *(_DWORD *)(*(_DWORD *)this + 4);
      result = *(_DWORD *)(this + v4 + 12) & 0x13 | 4;
      *(_DWORD *)(this + v4 + 12) = result;
      v5 = result & *(_DWORD *)(this + v4 + 16);
      if ( v5 != 0 )
      {
        if ( (v5 & 4) != 0 )
        {
          v6 = "ios_base::badbit set";
        }
        else
        {
          v6 = "ios_base::failbit set";
          if ( (v5 & 2) == 0 )
            v6 = "ios_base::eofbit set";
        }
        error_code = (const struct std::error_code *)std::make_error_code(v10, 1);
        std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v6, error_code);
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
      }
    }
  }
  return result;
}
