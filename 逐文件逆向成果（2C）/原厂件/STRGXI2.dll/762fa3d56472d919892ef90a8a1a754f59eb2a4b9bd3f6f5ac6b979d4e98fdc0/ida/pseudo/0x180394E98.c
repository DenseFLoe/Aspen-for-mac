intptr_t __cdecl wfindfirst64i32(const wchar_t *FileName, struct _wfinddata64i32_t *FindData)
{
  HANDLE FirstFile; // rdi
  DWORD LastError; // eax
  unsigned int v6; // eax
  unsigned int FindFileData; // [rsp+30h] [rbp-268h] BYREF
  FILETIME v8; // [rsp+34h] [rbp-264h] BYREF
  FILETIME v9; // [rsp+3Ch] [rbp-25Ch] BYREF
  FILETIME v10; // [rsp+44h] [rbp-254h] BYREF
  _fsize_t v11; // [rsp+50h] [rbp-248h]
  wchar_t Source[274]; // [rsp+5Ch] [rbp-23Ch] BYREF

  if ( FindData == nullptr || FileName == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  FirstFile = FindFirstFileExW(FileName, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError >= 2 )
    {
      if ( LastError <= 3 )
        goto LABEL_12;
      if ( LastError == 8 )
      {
        *errno() = 12;
        return -1;
      }
      if ( LastError == 18 )
      {
LABEL_12:
        *errno() = 2;
        return -1;
      }
    }
    *errno() = 22;
    return -1;
  }
  v6 = FindFileData;
  if ( FindFileData == 128 )
    v6 = 0;
  FindData->attrib = v6;
  FindData->time_create = _time64_t_from_ft(&v8);
  FindData->time_access = _time64_t_from_ft(&v9);
  FindData->time_write = _time64_t_from_ft(&v10);
  FindData->size = v11;
  if ( wcscpy_s(FindData->name, 0x104u, Source) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return (intptr_t)FirstFile;
}
