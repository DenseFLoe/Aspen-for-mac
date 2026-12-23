unsigned int __cdecl sub_10088D36(int a1, char *Source, void *a3, int a4)
{
  size_t v4; // eax
  char Str[1044]; // [esp+0h] [ebp-414h] BYREF

  memset(Str, 0, 0x411u);
  v4 = strlen(Str);
  strncpy(Str, Source, 1040 - v4);
  Str[1040] = 0;
  return sub_100029F6(a3, Str, a4);
}
