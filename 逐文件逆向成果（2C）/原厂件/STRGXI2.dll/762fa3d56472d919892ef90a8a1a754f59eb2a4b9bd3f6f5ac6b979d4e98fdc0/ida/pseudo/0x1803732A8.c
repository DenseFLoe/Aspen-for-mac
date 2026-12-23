errno_t __cdecl get_doserrno(unsigned int *Value)
{
  __int64 v3; // rax
  unsigned int *v4; // rax

  if ( Value != nullptr )
  {
    v3 = getptd_noexit();
    if ( v3 != 0 )
      v4 = (unsigned int *)(v3 + 20);
    else
      v4 = (unsigned int *)&unk_1804D6ABC;
    *Value = *v4;
    return 0;
  }
  else
  {
    invalid_parameter_noinfo();
    return 22;
  }
}
