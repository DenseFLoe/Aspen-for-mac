int __cdecl common_find_first_wide<_wfinddata32_t>(LPCWSTR lpFileName, _wfinddata32_t *const a2)
{
  HANDLE FirstFile; // edi
  DWORD LastError; // eax
  int FindFileData; // [esp+4h] [ebp-254h] BYREF
  _FILETIME FileTime; // [esp+8h] [ebp-250h] BYREF
  _FILETIME v7; // [esp+10h] [ebp-248h] BYREF
  _FILETIME v8; // [esp+18h] [ebp-240h] BYREF
  _fsize_t v9; // [esp+24h] [ebp-234h]
  wchar_t Source[274]; // [esp+30h] [ebp-228h] BYREF

  if ( a2 == nullptr || lpFileName == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  FirstFile = FindFirstFileExW(lpFileName, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1 )
  {
    LastError = GetLastError();
    if ( LastError >= 2 )
    {
      if ( LastError <= 3 )
        goto LABEL_13;
      if ( LastError == 8 )
      {
        *_errno() = 12;
        return -1;
      }
      if ( LastError == 18 )
      {
LABEL_13:
        *_errno() = 2;
        return -1;
      }
    }
    *_errno() = 22;
    return -1;
  }
  a2->attrib = FindFileData != 128 ? FindFileData : 0;
  a2->time_create = convert_file_time_to_time_t<long>(&FileTime);
  a2->time_access = convert_file_time_to_time_t<long>(&v7);
  a2->time_write = convert_file_time_to_time_t<long>(&v8);
  a2->size = v9;
  if ( wcscpy_s(a2->name, 0x104u, Source) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return (int)FirstFile;
}
