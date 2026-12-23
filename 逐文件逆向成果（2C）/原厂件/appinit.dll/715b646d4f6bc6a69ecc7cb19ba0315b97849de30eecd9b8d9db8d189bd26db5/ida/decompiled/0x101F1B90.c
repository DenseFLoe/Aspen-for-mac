wchar_t *__cdecl wmemset(wchar_t *S, wchar_t C, size_t N)
{
  wchar_t *v3; // edi
  size_t i; // ecx

  if ( N != 0 )
  {
    memset32(S, (C << 16) | C, N >> 1);
    v3 = &S[2 * (N >> 1)];
    for ( i = N & 1; i != 0; --i )
      *v3++ = C;
  }
  return S;
}
