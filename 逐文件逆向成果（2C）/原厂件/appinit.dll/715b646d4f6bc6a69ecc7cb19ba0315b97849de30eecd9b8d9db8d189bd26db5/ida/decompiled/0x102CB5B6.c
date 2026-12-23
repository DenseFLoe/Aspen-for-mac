int __cdecl common_sopen_dispatch<wchar_t>(
        LPCWSTR lpFileName,
        DWORD dwShareMode,
        int a3,
        int a4,
        int *const a5,
        int a6)
{
  int v7; // eax
  int v8; // edi
  int v9; // eax
  int v10; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+14h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h]

  if ( a5 == nullptr || (*a5 = -1, lpFileName == nullptr) || a6 != 0 && (a4 & 0xFFFFFE7F) != 0 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    ms_exc.registration.TryLevel = 0;
    v7 = _wsopen_nolock((int)&v10, (int)a5, lpFileName, dwShareMode, a3, a4);
    v8 = v7;
    v11 = v7;
    ms_exc.registration.TryLevel = 0xFFFFFFFE;
    if ( v10 != 0 )
    {
      if ( v7 != 0 )
      {
        v9 = (int)*(&__pioinfo + (*a5 >> 6));
        *(_BYTE *)(v9 + 56 * (*a5 & 0x3F) + 40) &= ~1u;
      }
      __acrt_lowio_unlock_fh(*a5);
    }
    if ( v8 != 0 )
      *a5 = -1;
    return v8;
  }
}
