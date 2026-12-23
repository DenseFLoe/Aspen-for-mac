__int64 __fastcall lseek_nolock(int a1, int a2, DWORD a3)
{
  __int64 v3; // rdi
  LARGE_INTEGER v5; // rbp
  void *osfhandle; // rax
  void *v7; // rbx
  DWORD LastError; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = a1;
  v5.QuadPart = a2;
  osfhandle = (void *)get_osfhandle(a1);
  v7 = osfhandle;
  if ( osfhandle == (void *)-1LL )
  {
    *errno() = 9;
    return 0xFFFFFFFFLL;
  }
  if ( !SetFilePointerEx(osfhandle, 0, &NewFilePointer, 1u) || !SetFilePointerEx(v7, v5, &v11, a3) )
  {
    LastError = GetLastError();
    dosmaperr(LastError);
    return 0xFFFFFFFFLL;
  }
  if ( v11.HighPart != 0 )
  {
    SetFilePointerEx(v7, NewFilePointer, nullptr, 0);
    *errno() = 22;
    return 0xFFFFFFFFLL;
  }
  *(_BYTE *)(qword_18054FEF0[v3 >> 5] + 88 * (v3 & 0x1F) + 8) &= ~2u;
  return v11.LowPart;
}
