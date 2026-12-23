__int64 __fastcall sub_1801EB4E0(unsigned int *a1)
{
  void **v2; // rbx
  __int64 i; // rdi
  char v5[16]; // [rsp+50h] [rbp-438h] BYREF
  char Buffer[1040]; // [rsp+60h] [rbp-428h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  strcpy(v5, "prsgrc.dll");
  sub_18014A290((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804DEBB0, v5);
  sub_1801EB670();
  v2 = (void **)&lpMultiByteStr;
  if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&lpMultiByteStr, 0, 0, (__int64)a1) != 0 )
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
    if ( (unsigned int)sub_1801B1800(a1, Buffer, 0) != 815 )
      goto LABEL_12;
    if ( (unsigned int)sub_1801B31A0(a1, Buffer, nullptr) != 0 )
    {
      sub_1801B2F90(a1);
      sub_1801EA190();
      return 5;
    }
    if ( (unsigned int)sub_1801B1800(a1, Buffer, 0) != 0 )
    {
      sub_1801EA190();
      sub_1801B2F90(a1);
      return 3;
    }
    else
    {
LABEL_12:
      sub_1801EA190();
      return 0;
    }
  }
}
