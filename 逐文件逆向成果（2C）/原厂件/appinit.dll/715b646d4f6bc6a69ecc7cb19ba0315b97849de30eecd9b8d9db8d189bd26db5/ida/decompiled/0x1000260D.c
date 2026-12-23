int __cdecl sub_1000260D(void *a1, int Size)
{
  char Str[64]; // [esp+Ch] [ebp-48h] BYREF
  __int64 Time; // [esp+4Ch] [ebp-8h] BYREF

  memset(Str, 0, sizeof(Str));
  if ( a1 == nullptr && Size < 63 )
    return -1;
  memset(a1, 0, Size);
  memset(Str, 0, sizeof(Str));
  strncpy(Str, "  ", 3u);
  if ( sub_10001000(&Time) == -1 || sub_100016CF((__time32_t)&Time, (int)Str) == 0 )
  {
    sub_100029F6(a1, Str, Size);
  }
  else
  {
    Str[strlen(Str) - 5] = 0;
    sub_100029F6(a1, &Str[4], Size);
  }
  return 0;
}
