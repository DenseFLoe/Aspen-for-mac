__int64 __fastcall sub_1800A3C00(char *Str2, unsigned int a2, unsigned int a3)
{
  unsigned int *v7; // rax
  unsigned int *v8; // rdi
  unsigned int v9; // ebx
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  hObject = nullptr;
  if ( Str2 == nullptr )
    return 15;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_1800ABDA0(Str2, a2);
  v7 = (unsigned int *)sub_180025470(0xE74u);
  v8 = v7;
  if ( v7 == nullptr )
    return 2;
  memset(v7, 0, 0xE74u);
  if ( (unsigned int)sub_1800AA8B0(v8) != 0 )
  {
    v9 = 14;
  }
  else
  {
    sub_1800A4010(v8 + 4, v8 + 20, v8[2]);
    if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck, 0x5208u) != 0 )
    {
      sub_180025630(4u, off_1804A2BF8[0], 878, (const char *)0x5C);
      v9 = 2;
    }
    else
    {
      v9 = sub_1800A4BE0(Str2, a2, a3);
      if ( __uncaught_exception() )
        sub_180058CE0((__int64)Str2);
    }
  }
  free(v8);
  sub_18002C920(hObject);
  sub_1800A5800();
  return v9;
}
