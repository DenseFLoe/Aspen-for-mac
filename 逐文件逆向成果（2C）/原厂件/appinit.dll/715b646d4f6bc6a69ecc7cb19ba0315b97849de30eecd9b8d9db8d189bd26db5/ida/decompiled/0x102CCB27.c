int __cdecl sub_102CCB27(int a1, __crt_locale_pointers *a2, int a3)
{
  _DWORD *v3; // eax
  int result; // eax

  v3 = sub_102023F0();
  result = sub_102A33D4(*v3 | 2, v3[1], nullptr, 0, a1, a2, a3);
  if ( result < 0 )
    return -1;
  return result;
}
