int __cdecl common_stat<_stat64i32>(LPCWSTR lpFileName, _stat64i32 *const a2)
{
  int v3; // ebx
  HANDLE FileW; // eax
  void *v5; // esi
  bool v6; // al
  _stat64i32 v7; // [esp+0h] [ebp-34h] BYREF
  HANDLE v8; // [esp+30h] [ebp-4h]

  if ( a2 != nullptr )
  {
    v3 = 0;
    memset(&v7, 0, sizeof(v7));
    *a2 = v7;
    if ( lpFileName != nullptr )
    {
      FileW = CreateFileW(lpFileName, 0x80u, 7u, nullptr, 3u, 0x2000000u, nullptr);
      v5 = FileW;
      v8 = FileW;
      if ( FileW == (HANDLE)-1 )
        v6 = common_stat_handle_file_not_opened<_stat64i32>(lpFileName, a2);
      else
        v6 = common_stat_handle_file_opened<_stat64i32>(lpFileName, -1, FileW, a2);
      if ( !v6 )
      {
        memset(&v7, 0, sizeof(v7));
        v3 = -1;
        *a2 = v7;
        v5 = v8;
      }
      if ( v5 != (void *)-1 )
        CloseHandle(v5);
      return v3;
    }
    else
    {
      *__doserrno() = 0;
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return -1;
    }
  }
  else
  {
    *__doserrno() = 0;
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
