int wsopen(const wchar_t *FileName, int OpenFlag, int ShareFlag, ...)
{
  int v3; // eax
  int v4; // ecx
  int v6[6]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+20h]
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, ShareFlag);
  v7 = va_arg(va, _QWORD);
  v6[0] = -1;
  v3 = wsopen_helper((_DWORD)FileName, OpenFlag, ShareFlag, v7, (__int64)v6, 0);
  v4 = v6[0];
  if ( v3 != 0 )
    return -1;
  return v4;
}
