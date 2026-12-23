__int64 __fastcall sub_1800A56F0(char *Buffer, int a2)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  char v5[16]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1040;
  if ( Buffer == nullptr || a2 <= 0 )
    return 15;
  strcpy(v5, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Buffer, &v4, 1) != 0 )
  {
    return 18;
  }
  sprintf(Buffer, "%s%s", Buffer, v5);
  return 0;
}
