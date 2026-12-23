__int64 _getgmtimebuf()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  void *v3; // rax

  v0 = getptd_noexit();
  v1 = v0;
  if ( v0 != nullptr )
  {
    if ( v0[15] != 0 )
      return v1[15];
    v3 = malloc_crt(0x24u);
    v1[15] = v3;
    if ( v3 != nullptr )
      return v1[15];
  }
  *errno() = 12;
  return 0;
}
