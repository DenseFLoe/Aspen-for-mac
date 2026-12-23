int __cdecl sub_10050D72(int a1, int a2, char *Buffer, unsigned int a4)
{
  int result; // eax
  char v5[20]; // [esp+8h] [ebp-14h] BYREF

  memset(v5, 0, 17);
  if ( a4 < 0x410 )
    return -1;
  result = sub_1005037A(a1, v5, 17);
  if ( result == 0 )
  {
    if ( a2 >= 0 )
      sprintf_s(Buffer, a4 - 1, "%s_%s_%02d.%s", "sntl_usage", v5, a2, "udb");
    else
      sprintf_s(Buffer, a4 - 1, "%s_%s.%s", "sntl_usage", v5, "udb");
    return 0;
  }
  return result;
}
