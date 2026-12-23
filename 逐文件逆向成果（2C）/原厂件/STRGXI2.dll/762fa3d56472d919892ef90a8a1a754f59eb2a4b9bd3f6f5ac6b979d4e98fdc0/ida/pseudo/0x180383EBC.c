// Microsoft VisualC v7/14 64bit runtime
__int64 (*unknown_libname_1148())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))(_security_cookie ^ qword_18057C318);
  if ( _security_cookie != qword_18057C318 )
    return (__int64 (*)(void))result();
  return result;
}
