unsigned int __cdecl sub_1001E22C(unsigned int a1, char *a2)
{
  void *v2; // edi
  size_t Size; // [esp+4h] [ebp-4h] BYREF

  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_10405828[0], 160, "Entered , Error Type: %ld", a1);
  if ( (a1 < 9 || a1 > 0xA && a1 != 72 && a1 != 130 && a1 != 139)
    && sub_100371D0(a1, a2, nullptr, (int)&Size, nullptr) == 0 )
  {
    v2 = sub_10014645(Size);
    if ( v2 != nullptr )
    {
      if ( sub_100371D0(a1, a2, (char *)v2, (int)&Size, nullptr) != 0 )
      {
        free(v2);
      }
      else
      {
        sub_1000F517(0, "\n%s: %s", "Sentinel RMS Development Kit", (const char *)v2);
        free(v2);
      }
    }
  }
  return a1;
}
