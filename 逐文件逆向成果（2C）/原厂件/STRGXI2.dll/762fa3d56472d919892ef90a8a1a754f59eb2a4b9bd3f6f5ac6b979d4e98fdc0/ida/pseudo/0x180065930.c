__int64 __fastcall sub_180065930(__int64 *a1)
{
  __int64 result; // rax
  void *v2; // rbx
  __int64 i; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  for ( i = result; i != 0; result = i )
  {
    v2 = (void *)sub_180024DB0(result);
    sub_180024F90((__int64)&i, (__int64)v2);
    free(v2);
  }
  return result;
}
