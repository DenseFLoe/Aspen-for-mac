__int64 __fastcall sub_180075520(int a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char Drive[4]; // [rsp+30h] [rbp-548h] BYREF
  int v4; // [rsp+34h] [rbp-544h] BYREF
  __time64_t v5; // [rsp+38h] [rbp-540h] BYREF
  char Dir[256]; // [rsp+40h] [rbp-538h] BYREF
  char FullPath[1056]; // [rsp+140h] [rbp-438h] BYREF

  v1 = a1;
  v4 = 1040;
  if ( (unsigned int)sub_18002FFB0(FullPath, &v4, 1) != 0 )
  {
    if ( (unsigned int)sub_180030C90(FullPath, 1040) != 0 )
    {
      sub_180032CA0(0x100u, (__int64)FullPath);
    }
    else
    {
      splitpath(FullPath, Drive, Dir, nullptr, nullptr);
      makepath(FullPath, Drive, Dir, nullptr, nullptr);
    }
  }
  sub_180025230(&v5);
  result = sub_18001C430();
  if ( (_DWORD)result != 1 )
    return sub_1800CDEF0(v1, v5, FullPath);
  return result;
}
