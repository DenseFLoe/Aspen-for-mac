unsigned int __cdecl sub_101F5BF0(unsigned int a1)
{
  void *v1; // eax
  void *v2; // ecx
  unsigned int result; // eax

  if ( a1 + 35 < a1 )
    __scrt_throw_std_bad_array_new_length();
  v1 = operator new(a1 + 35);
  v2 = v1;
  if ( v1 == nullptr )
    _invalid_parameter_noinfo_noreturn();
  result = ((unsigned int)v1 + 35) & 0xFFFFFFE0;
  *(_DWORD *)(result - 4) = v2;
  return result;
}
