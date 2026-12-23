__int64 __fastcall chsize_nolock(__int64 FileHandle, __int64 a2)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rbx
  HANDLE ProcessHeap; // rax
  char *v9; // rbp
  unsigned int v11; // r14d
  unsigned int v12; // r8d
  int v13; // eax
  HANDLE v14; // rax
  void *osfhandle; // rax
  int v16; // eax
  unsigned int *v17; // rbx

  v3 = 0;
  v4 = FileHandle;
  v5 = lseeki64_nolock(FileHandle, 0, 1);
  if ( v5 == -1 )
    return (unsigned int)*errno();
  v6 = lseeki64_nolock(v4, 0, 2);
  if ( v6 == -1 )
    return (unsigned int)*errno();
  v7 = a2 - v6;
  if ( a2 - v6 > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v9 = (char *)HeapAlloc(ProcessHeap, 8u, 0x1000u);
    if ( v9 == nullptr )
    {
      *errno() = 12;
      return (unsigned int)*errno();
    }
    v11 = setmode_nolock(v4, 0x8000);
    while ( 1 )
    {
      v12 = v7;
      if ( v7 >= 4096 )
        v12 = 4096;
      v13 = write_nolock(v4, v9, v12);
      if ( v13 == -1 )
        break;
      v7 -= v13;
      if ( v7 <= 0 )
        goto LABEL_16;
    }
    if ( *_doserrno() == 5 )
      *errno() = 13;
    v3 = -1;
LABEL_16:
    setmode_nolock(v4, v11);
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v9);
    goto LABEL_21;
  }
  if ( a2 - v6 < 0 )
  {
    if ( lseeki64_nolock(v4, a2, 0) == -1 )
      return (unsigned int)*errno();
    osfhandle = (void *)get_osfhandle(v4);
    v16 = -SetEndOfFile(osfhandle);
    v3 = (v16 != 0) - 1LL;
    if ( v16 == 0 )
    {
      *errno() = 13;
      v17 = _doserrno();
      *v17 = GetLastError();
LABEL_21:
      if ( v3 == -1 )
        return (unsigned int)*errno();
    }
  }
  if ( lseeki64_nolock(v4, v5, 0) == -1 )
    return (unsigned int)*errno();
  return 0;
}
