_BOOL8 sub_18007D010()
{
  _BOOL8 result; // rax
  void *v1; // rbx

  for ( result = sub_180024DA0(qword_18051C020); !result; result = sub_180024DA0(qword_18051C020) )
  {
    v1 = (void *)sub_180024DB0(qword_18051C020);
    sub_180024F90((__int64)&qword_18051C020, (__int64)v1);
    if ( v1 != nullptr )
      free(v1);
  }
  dword_18051C014 = 0;
  return result;
}
