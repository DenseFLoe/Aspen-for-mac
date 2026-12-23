LARGE_INTEGER __fastcall lseeki64_nolock(int a1, LARGE_INTEGER a2, DWORD a3)
{
  __int64 v3; // rbx
  void *osfhandle; // rax
  DWORD LastError; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1;
  osfhandle = (void *)get_osfhandle(a1);
  if ( osfhandle == (void *)-1LL )
  {
    *errno() = 9;
    return (LARGE_INTEGER)-1LL;
  }
  if ( !SetFilePointerEx(osfhandle, a2, &NewFilePointer, a3) )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return (LARGE_INTEGER)-1LL;
  }
  *(_BYTE *)(qword_18054FEF0[v3 >> 5] + 88 * (v3 & 0x1F) + 8) &= ~2u;
  return NewFilePointer;
}
