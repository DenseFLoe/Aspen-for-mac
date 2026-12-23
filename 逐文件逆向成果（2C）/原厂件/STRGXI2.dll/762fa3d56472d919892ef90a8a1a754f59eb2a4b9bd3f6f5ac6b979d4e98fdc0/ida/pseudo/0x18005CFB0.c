__int64 sub_18005CFB0()
{
  __int64 result; // rax
  void *v1; // rbx
  __int64 i; // [rsp+30h] [rbp+8h] BYREF

  result = qword_1804FC640;
  for ( i = qword_1804FC640; i != 0; result = i )
  {
    v1 = (void *)sub_180024DB0(result);
    sub_180024F90((__int64)&i, (__int64)v1);
    free(v1);
  }
  qword_1804FC640 = 0;
  return result;
}
