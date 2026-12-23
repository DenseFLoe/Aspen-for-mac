__int64 sub_180188C50()
{
  __int64 result; // rax
  char v1[8]; // [rsp+20h] [rbp-E0h] BYREF
  char v2[8]; // [rsp+28h] [rbp-D8h] BYREF
  char Format[16]; // [rsp+30h] [rbp-D0h] BYREF
  char Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  strcpy(Format, "ssprs");
  strcpy(v1, "clauth1");
  strcpy(v2, "clauth2");
  result = sub_18019B7F0(v1, v2);
  if ( (_DWORD)result == 0 )
  {
    sprintf(Buffer, Format);
    sub_18019A870(Buffer);
    sub_18019A870(Buffer);
    sprintf(Buffer, v1);
    sub_18019A870(Buffer);
    sprintf(Buffer, v2);
    sub_18019A870(Buffer);
    return 0;
  }
  return result;
}
