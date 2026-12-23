__int64 __fastcall sub_180188880(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 Format; // [rsp+20h] [rbp-E0h] BYREF
  char v6[16]; // [rsp+28h] [rbp-D8h] BYREF
  char v7[24]; // [rsp+38h] [rbp-C8h] BYREF
  char Buffer[256]; // [rsp+50h] [rbp-B0h] BYREF

  strcpy((char *)&Format, "prsgrc");
  strcpy(v6, "grcauth1");
  strcpy(v7, "grcauth2");
  result = sub_18019BB10(a1, a2, a3, a4, Format);
  if ( (_DWORD)result == 0 )
  {
    sprintf(Buffer, (const char *const)&Format);
    sub_18019A870(Buffer);
    sub_18019A870(Buffer);
    sprintf(Buffer, v6);
    sub_18019A870(Buffer);
    sprintf(Buffer, v7);
    sub_18019A870(Buffer);
    return 0;
  }
  return result;
}
