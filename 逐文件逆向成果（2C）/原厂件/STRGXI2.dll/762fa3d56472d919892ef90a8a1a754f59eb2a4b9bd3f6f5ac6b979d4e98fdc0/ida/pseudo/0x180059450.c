__int64 sub_180059450()
{
  void *v0; // rbx

  while ( !sub_180024DA0(qword_1804FC5C0) )
  {
    v0 = (void *)sub_180024DB0(qword_1804FC5C0);
    sub_180024F90((__int64)&qword_1804FC5C0, (__int64)v0);
    if ( v0 != nullptr )
      free(v0);
  }
  return 0;
}
