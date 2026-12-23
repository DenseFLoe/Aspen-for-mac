__int64 __fastcall sub_1801F7170(__int64 a1, const char *a2, unsigned int a3, _DWORD *a4)
{
  char Buffer[2576]; // [rsp+20h] [rbp-A38h] BYREF

  if ( a2 != nullptr )
  {
    sprintf(Buffer, "%s=%s", a2, a2 + 61);
    *a4 = sub_1801F8EA0(Buffer, a3);
    return 0;
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
}
