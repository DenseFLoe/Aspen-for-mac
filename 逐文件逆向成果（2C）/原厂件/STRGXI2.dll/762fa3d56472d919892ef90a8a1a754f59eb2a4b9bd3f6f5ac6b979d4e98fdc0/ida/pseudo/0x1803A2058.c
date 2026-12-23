int open(const char *FileName, int OpenFlag, ...)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  int v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+44h] [rbp-14h] BYREF
  int v8; // [rsp+48h] [rbp-10h]

  v6 = -1;
  v8 = 0;
  v7 = 0;
  if ( FileName == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  v3 = ((__int64 (__fastcall *)(int *, int *, const char *, _QWORD, int))sopen_nolock)(
         &v7,
         &v6,
         FileName,
         (unsigned int)OpenFlag,
         64);
  v4 = v3;
  v8 = v3;
  if ( v7 != 0 )
  {
    if ( v3 != 0 )
    {
      v5 = qword_18054FEF0[(__int64)v6 >> 5];
      *(_BYTE *)(v5 + 88LL * (v6 & 0x1F) + 8) &= ~1u;
    }
    unlock_fhandle(v6);
  }
  if ( v4 != 0 )
  {
    *errno() = v4;
    return -1;
  }
  return v6;
}
