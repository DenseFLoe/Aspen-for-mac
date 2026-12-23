char *__cdecl asctime(const struct tm *Tm)
{
  char *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rax

  v2 = byte_180550848;
  v3 = getptd_noexit();
  v4 = v3;
  if ( v3 != nullptr )
  {
    if ( v3[13] != 0 || (v5 = calloc_crt(26, 1), v4[13] = v5, v5 != 0) )
      v2 = (char *)v4[13];
  }
  if ( asctime_s(v2, 0x1Au, Tm) != 0 )
    return nullptr;
  return v2;
}
