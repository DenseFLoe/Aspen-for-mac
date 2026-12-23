__int64 __fastcall sub_1800A5860(unsigned int *a1)
{
  void **v3; // rbx
  __int64 i; // rdi
  int v5; // [rsp+50h] [rbp-448h] BYREF
  char v6[24]; // [rsp+58h] [rbp-440h] BYREF
  char Buffer[1040]; // [rsp+70h] [rbp-428h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  v5 = 1040;
  strcpy(v6, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Buffer, &v5, 1) != 0 )
  {
    return 2;
  }
  sprintf(Buffer, "%s%s", Buffer, v6);
  sub_1800A5AE0();
  v3 = (void **)&qword_180526B80;
  if ( (unsigned int)sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_180526B80, 0, 0, (__int64)a1) != 0 )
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
    if ( (unsigned int)sub_18008BD50(a1, Buffer, 0) != 815 )
      goto LABEL_16;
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
LABEL_16:
      sub_1800A5800();
      return 0;
    }
  }
}
