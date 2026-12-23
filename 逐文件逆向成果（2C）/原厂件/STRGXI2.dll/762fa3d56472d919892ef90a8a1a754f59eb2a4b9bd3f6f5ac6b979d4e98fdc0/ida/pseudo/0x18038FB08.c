__int64 setargv()
{
  CHAR *v0; // rbx
  int v1; // esi
  void *v2; // rax
  void *v3; // rdi
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( dword_18057C2B8 == 0 )
    _initmbctable();
  byte_180550844 = 0;
  GetModuleFileNameA(nullptr, byte_180550740, 0x104u);
  LODWORD(v0) = qword_18057C3C8;
  qword_18054FE58 = (__int64)byte_180550740;
  if ( qword_18057C3C8 == 0 || *(_BYTE *)qword_18057C3C8 == 0 )
    v0 = byte_180550740;
  parse_cmdline((_DWORD)v0, 0, 0, (unsigned int)&v5, (__int64)&v6);
  v1 = v5;
  if ( (unsigned __int64)v5 >= 0x1FFFFFFFFFFFFFFFLL )
    return 0xFFFFFFFFLL;
  if ( v6 == -1 )
    return 0xFFFFFFFFLL;
  if ( v6 + 8LL * v5 < (unsigned __int64)v6 )
    return 0xFFFFFFFFLL;
  v2 = malloc_crt(v6 + 8LL * v5);
  v3 = v2;
  if ( v2 == nullptr )
    return 0xFFFFFFFFLL;
  parse_cmdline((_DWORD)v0, (_DWORD)v2, (_DWORD)v2 + 8 * v1, (unsigned int)&v5, (__int64)&v6);
  qword_18054FE38 = v3;
  dword_18054FE34 = v5 - 1;
  return 0;
}
