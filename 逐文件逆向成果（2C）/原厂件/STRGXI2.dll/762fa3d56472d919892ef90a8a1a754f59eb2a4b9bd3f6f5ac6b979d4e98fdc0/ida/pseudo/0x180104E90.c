__int64 __fastcall sub_180104E90(__int64 a1, const char *a2, unsigned int a3, _DWORD *a4)
{
  char Buffer[2576]; // [rsp+20h] [rbp-A38h] BYREF

  if ( a2 != nullptr )
  {
    sprintf(Buffer, "%s=%s", a2, a2 + 61);
    *a4 = sub_180106BC0(Buffer, a3);
    return 0;
  }
  else
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
