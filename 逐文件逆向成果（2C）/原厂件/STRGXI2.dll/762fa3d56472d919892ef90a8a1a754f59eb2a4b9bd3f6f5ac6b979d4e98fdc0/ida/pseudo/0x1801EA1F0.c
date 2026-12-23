__int64 __fastcall sub_1801EA1F0(unsigned int *a1)
{
  void **v3; // rbx
  __int64 i; // rdi
  int v5; // [rsp+50h] [rbp-448h] BYREF
  char v6[24]; // [rsp+58h] [rbp-440h] BYREF
  char Buffer[1040]; // [rsp+70h] [rbp-428h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  v5 = 1040;
  strcpy(v6, "prsgrc.dll");
  if ( (unsigned int)sub_18018A060() != 1
    && (unsigned int)sub_18018A060() != 2
    && (unsigned int)sub_180194FE0(Buffer, &v5, 1) != 0 )
  {
    return 2;
  }
  sprintf(Buffer, "%s%s", Buffer, v6);
  sub_1801EA470();
  v3 = (void **)&lpMultiByteStr;
  if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&lpMultiByteStr, 0, 0, (__int64)a1) != 0 )
  {
    for ( i = 2; i != 0; --i )
    {
      if ( *v3 != nullptr )
      {
        free(*v3);
        *v3 = nullptr;
      }
      ++v3;
    }
    return 3;
  }
  else
  {
    if ( (unsigned int)sub_1801B1800(a1, Buffer, 0) != 815 )
      goto LABEL_16;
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
LABEL_16:
      sub_1801EA190();
      return 0;
    }
  }
}
