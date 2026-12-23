char *__cdecl sub_100B6790(char *a1)
{
  char *result; // eax
  char *v2; // esi

  result = sub_100B6360(a1, byte_1053A270, 0x3E8u);
  if ( result != nullptr )
  {
    v2 = (char *)malloc(strlen(byte_1053A270) + 1);
    if ( v2 != nullptr )
      strcpy_s(v2, strlen(byte_1053A270) + 1, byte_1053A270);
    return v2;
  }
  return result;
}
