char *__cdecl sub_100B6200(int a1)
{
  char *result; // eax
  char *v2; // esi
  char Source[1000]; // [esp+0h] [ebp-3ECh] BYREF

  result = sub_100B6060(a1, Source, 0x3E8u);
  if ( result != nullptr )
  {
    v2 = (char *)malloc(strlen(Source) + 1);
    if ( v2 != nullptr )
      strcpy_s(v2, strlen(Source) + 1, Source);
    return v2;
  }
  return result;
}
