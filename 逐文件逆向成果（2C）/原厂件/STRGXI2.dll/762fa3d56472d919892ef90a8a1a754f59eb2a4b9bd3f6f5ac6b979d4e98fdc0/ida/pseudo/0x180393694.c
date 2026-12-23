int wopen(const wchar_t *FileName, int OpenFlag, ...)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  int v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+44h] [rbp-14h] BYREF
  int v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+70h] [rbp+18h]
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, OpenFlag);
  v9 = va_arg(va, _QWORD);
  v6 = -1;
  v8 = 0;
  v7 = 0;
  if ( FileName == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  v3 = wsopen_nolock((unsigned int)&v7, (unsigned int)&v6, (_DWORD)FileName, OpenFlag, 64, v9, 0);
  v4 = v3;
  v8 = v3;
  if ( v7 != 0 )
  {
    if ( v3 != 0 )
    {
      v5 = qword_18054FEF0[(__int64)v6 >> 5];
      *(_BYTE *)(v5 + 88LL * (v6 & 0x1F) + 8) &= ~1u;
    }
    unlock_fhandle((unsigned int)v6);
  }
  if ( v4 != 0 )
  {
    *errno() = v4;
    return -1;
  }
  return v6;
}
