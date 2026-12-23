__int64 __fastcall sub_1801EB940(char *Buffer, int a2)
{
  char v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( Buffer == nullptr || a2 <= 0 )
    return 15;
  strcpy(v4, "prsgrc.dll");
  sub_18014A290((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804DEBB0, v4);
  return 0;
}
