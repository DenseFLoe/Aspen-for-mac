wchar_t *__cdecl wgetdcwd(int Drive, wchar_t *DstBuf, int SizeInWords)
{
  int v5; // esi
  signed int v6; // ebp
  signed int FullPathNameW; // eax
  wchar_t *v9; // rax
  signed int v10; // eax
  DWORD LastError; // eax
  LPWSTR FilePart; // [rsp+20h] [rbp-48h] BYREF
  __int64 FileName; // [rsp+28h] [rbp-40h] BYREF

  v5 = Drive;
  if ( Drive == 0 )
  {
    v5 = getdrive();
LABEL_6:
    if ( DstBuf != nullptr )
    {
      if ( SizeInWords <= 0 )
      {
        *errno() = 22;
        goto LABEL_4;
      }
      v6 = SizeInWords;
      *DstBuf = 0;
    }
    else
    {
      v6 = 0;
    }
    if ( v5 != 0 )
    {
      wcscpy((wchar_t *)&FileName + 1, L":.");
      LOWORD(FileName) = v5 + 64;
    }
    else
    {
      wcscpy((wchar_t *)&FileName, L".");
    }
    FullPathNameW = GetFullPathNameW((LPCWSTR)&FileName, v6, DstBuf, &FilePart);
    if ( FullPathNameW != 0 )
    {
      if ( DstBuf != nullptr )
      {
        if ( FullPathNameW >= v6 )
        {
          *errno() = 34;
          *DstBuf = 0;
          return nullptr;
        }
        return DstBuf;
      }
      if ( FullPathNameW > SizeInWords )
        SizeInWords = FullPathNameW;
      v9 = (wchar_t *)calloc(SizeInWords, 2u);
      DstBuf = v9;
      if ( v9 == nullptr )
      {
        *errno() = 12;
        *_doserrno() = 8;
        return nullptr;
      }
      v10 = GetFullPathNameW((LPCWSTR)&FileName, SizeInWords, v9, &FilePart);
      if ( v10 != 0 && v10 < SizeInWords )
        return DstBuf;
    }
    LastError = GetLastError();
    dosmaperr(LastError);
    return nullptr;
  }
  if ( (unsigned int)validdrive(Drive) != 0 )
    goto LABEL_6;
  *_doserrno() = 15;
  *errno() = 13;
LABEL_4:
  invalid_parameter_noinfo();
  return nullptr;
}
