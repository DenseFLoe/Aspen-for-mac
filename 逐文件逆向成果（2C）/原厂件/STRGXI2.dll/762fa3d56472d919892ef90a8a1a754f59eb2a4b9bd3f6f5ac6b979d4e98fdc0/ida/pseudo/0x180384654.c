// Microsoft VisualC v7/14 64bit runtime
__int64 (*unknown_libname_1161())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))(_security_cookie ^ qword_18057C310);
  if ( _security_cookie != qword_18057C310 )
    return (__int64 (*)(void))result();
  return result;
}
