__int64 __fastcall sub_1800A6B50(unsigned int *a1)
{
  void **v2; // rbx
  __int64 i; // rdi
  char v5[16]; // [rsp+50h] [rbp-438h] BYREF
  char Buffer[1040]; // [rsp+60h] [rbp-428h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  strcpy(v5, "prsgrc.dll");
  sub_180032B60((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804A2C54, v5);
  sub_1800A6CE0();
  v2 = (void **)&qword_180526B80;
  if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_180526B80, 0, 0, (__int64)a1) != 0 )
  {
    for ( i = 2; i != 0; --i )
    {
      if ( *v2 != nullptr )
      {
        free(*v2);
        *v2 = nullptr;
      }
      ++v2;
    }
    return 3;
  }
  else
  {
    if ( (unsigned int)sub_18008BD50(a1, Buffer, 0) != 815 )
      goto LABEL_12;
    if ( (unsigned int)sub_18008D660(a1, (__int64)Buffer, nullptr) != 0 )
    {
      sub_18008D450(a1);
      sub_1800A5800();
      return 5;
    }
    if ( (unsigned int)sub_18008BD50(a1, Buffer, 0) != 0 )
    {
      sub_1800A5800();
      sub_18008D450(a1);
      return 3;
    }
    else
    {
LABEL_12:
      sub_1800A5800();
      return 0;
    }
  }
}
