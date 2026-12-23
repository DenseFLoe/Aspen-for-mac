__int64 _initstdio()
{
  int v0; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi
  char *v3; // rax
  _UNKNOWN **v5; // rcx

  v0 = dword_18057C3D8;
  v1 = 0;
  v2 = 20;
  if ( dword_18057C3D8 != 0 )
  {
    if ( dword_18057C3D8 < 20 )
      v0 = 20;
  }
  else
  {
    v0 = 512;
  }
  dword_18057C3D8 = v0;
  v3 = (char *)calloc_crt(v0, 8);
  qword_18057C3D0 = v3;
  if ( v3 == nullptr )
  {
    dword_18057C3D8 = 20;
    v3 = (char *)calloc_crt(20, 8);
    qword_18057C3D0 = v3;
    if ( v3 == nullptr )
      return 26;
  }
  v5 = &off_1804D6AC0;
  while ( 1 )
  {
    *(_QWORD *)&v3[v1] = v5;
    v5 += 6;
    v1 += 8;
    if ( --v2 == 0 )
      break;
    v3 = (char *)qword_18057C3D0;
  }
  return 0;
}
