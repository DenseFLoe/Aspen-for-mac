__int64 __fastcall sub_1801EC160(char *Str)
{
  __int64 result; // rax
  char *v3; // rax
  __time64_t Time; // [rsp+20h] [rbp-58h] BYREF

  result = sub_180189C50(&Time);
  if ( (_DWORD)result != -1 )
  {
    result = (__int64)j__ctime64_1(&Time);
    if ( result != 0 )
    {
      v3 = strchr((const char *)result, 32);
      if ( v3 != nullptr )
        sub_18019E450(Str, v3 + 1, 4182);
      result = (__int64)strrchr(Str, 32);
      if ( result != 0 )
        *(_BYTE *)(result + 1) = 0;
    }
  }
  return result;
}
