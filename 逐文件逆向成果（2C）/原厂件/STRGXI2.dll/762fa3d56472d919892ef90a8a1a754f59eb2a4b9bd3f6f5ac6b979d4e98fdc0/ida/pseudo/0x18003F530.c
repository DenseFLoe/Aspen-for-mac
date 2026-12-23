_BOOL8 sub_18003F530()
{
  _BOOL8 result; // rax
  void *v1; // rbx

  for ( result = sub_180024DA0(qword_1804F6900); !result; result = sub_180024DA0(qword_1804F6900) )
  {
    v1 = (void *)sub_180024DB0(qword_1804F6900);
    sub_180024F90((__int64)&qword_1804F6900, (__int64)v1);
    free(v1);
  }
  dword_1804936D4 = 1;
  return result;
}
