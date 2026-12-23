// Microsoft VisualC v7/14 64bit runtime
__int64 unknown_libname_1157()
{
  if ( _security_cookie != qword_18057C3C0 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C3C0))();
  SetLastError(0x78u);
  return 0;
}
