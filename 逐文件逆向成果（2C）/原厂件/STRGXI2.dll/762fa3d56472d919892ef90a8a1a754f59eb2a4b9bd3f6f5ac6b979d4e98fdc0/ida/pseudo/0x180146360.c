char *__fastcall sub_180146360(char *Str)
{
  char *result; // rax
  char *v3; // rax
  __time64_t Time; // [rsp+20h] [rbp-58h] BYREF

  result = (char *)sub_180157940(&Time);
  if ( (_DWORD)result != -1 )
  {
    result = j__ctime64_0(&Time);
    if ( result != nullptr )
    {
      v3 = strchr(result, 32);
      if ( v3 != nullptr )
        sub_180154A30(Str, v3 + 1, 4182);
      result = strrchr(Str, 32);
      if ( result != nullptr )
        result[1] = 0;
    }
  }
  return result;
}
