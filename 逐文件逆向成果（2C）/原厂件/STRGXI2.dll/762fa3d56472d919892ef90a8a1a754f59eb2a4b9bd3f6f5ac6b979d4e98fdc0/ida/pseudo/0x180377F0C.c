char *__cdecl getdcwd(int Drive, char *DstBuf, int SizeInBytes)
{
  int v5; // ebx
  signed int v6; // ebp
  signed int FullPathNameA; // eax
  CHAR *v9; // rax
  char *v10; // rbx
  signed int v11; // eax
  DWORD LastError; // eax
  int FileName; // [rsp+40h] [rbp+8h] BYREF
  LPSTR FilePart; // [rsp+58h] [rbp+20h] BYREF

  v5 = Drive;
  if ( Drive == 0 )
  {
    v5 = getdrive();
LABEL_6:
    if ( DstBuf != nullptr )
    {
      if ( SizeInBytes <= 0 )
      {
        *errno() = 22;
        goto LABEL_4;
      }
      v6 = SizeInBytes;
      *DstBuf = 0;
    }
    else
    {
      v6 = 0;
    }
    if ( v5 != 0 )
    {
      strcpy((char *)&FileName + 1, ":.");
      LOBYTE(FileName) = v5 + 64;
    }
    else
    {
      LOWORD(FileName) = 46;
    }
    FullPathNameA = GetFullPathNameA((LPCSTR)&FileName, v6, DstBuf, &FilePart);
    if ( FullPathNameA != 0 )
    {
      if ( DstBuf != nullptr )
      {
        if ( FullPathNameA < v6 )
          return DstBuf;
        *errno() = 34;
        *DstBuf = 0;
        return nullptr;
      }
      if ( FullPathNameA > SizeInBytes )
        SizeInBytes = FullPathNameA;
      v9 = (CHAR *)calloc(SizeInBytes, 1u);
      v10 = v9;
      if ( v9 == nullptr )
      {
        *errno() = 12;
        *_doserrno() = 8;
        return nullptr;
      }
      v11 = GetFullPathNameA((LPCSTR)&FileName, SizeInBytes, v9, &FilePart);
      if ( v11 != 0 && v11 < SizeInBytes )
        return v10;
    }
    LastError = GetLastError();
    dosmaperr(LastError);
    return nullptr;
  }
  if ( (unsigned int)validdrive() != 0 )
    goto LABEL_6;
  *_doserrno() = 15;
  *errno() = 13;
LABEL_4:
  invalid_parameter_noinfo();
  return nullptr;
}
