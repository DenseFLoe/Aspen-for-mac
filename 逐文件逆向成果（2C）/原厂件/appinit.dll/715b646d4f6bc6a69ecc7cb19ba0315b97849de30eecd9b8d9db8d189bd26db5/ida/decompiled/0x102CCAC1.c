int __cdecl sub_102CCAC1(_BYTE *a1, unsigned int a2, int a3, __crt_locale_pointers *a4, int a5)
{
  _DWORD *v5; // eax
  int result; // eax

  v5 = sub_102023F0();
  result = sub_102A33D4(*v5 | 1, v5[1], a1, a2, a3, a4, a5);
  if ( result < 0 )
    return -1;
  return result;
}
