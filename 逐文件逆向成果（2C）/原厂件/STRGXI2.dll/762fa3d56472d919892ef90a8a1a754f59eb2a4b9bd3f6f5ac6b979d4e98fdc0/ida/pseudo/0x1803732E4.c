errno_t __cdecl get_errno(int *Value)
{
  __int64 v3; // rax
  int *v4; // rax

  if ( Value != nullptr )
  {
    v3 = getptd_noexit();
    if ( v3 != 0 )
      v4 = (int *)(v3 + 16);
    else
      v4 = (int *)&unk_1804D6AB8;
    *Value = *v4;
    return 0;
  }
  else
  {
    invalid_parameter_noinfo();
    return 22;
  }
}
