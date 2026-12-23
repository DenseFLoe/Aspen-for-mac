__int64 __fastcall close_nolock(int a1)
{
  __int64 v1; // rdi
  intptr_t osfhandle; // rbx
  void *v3; // rax
  DWORD LastError; // ebx

  v1 = a1;
  if ( get_osfhandle(a1) == -1
    || ((_DWORD)v1 == 1 && (*(_BYTE *)(qword_18054FEF0[0] + 184) & 1) != 0
     || (_DWORD)v1 == 2 && (*(_BYTE *)(qword_18054FEF0[0] + 96) & 1) != 0)
    && (osfhandle = get_osfhandle(2), get_osfhandle(1) == osfhandle)
    || (v3 = (void *)get_osfhandle(v1), CloseHandle(v3)) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
  }
  free_osfhnd((unsigned int)v1);
  *(_BYTE *)(qword_18054FEF0[v1 >> 5] + 88 * (v1 & 0x1F) + 8) = 0;
  if ( LastError == 0 )
    return 0;
  dosmaperr(LastError);
  return 0xFFFFFFFFLL;
}
