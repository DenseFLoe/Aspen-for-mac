__int64 __fastcall sub_180099100(char *a1, char *a2, char *a3)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  _QWORD v6[5]; // [rsp+48h] [rbp-AE0h] BYREF
  char v7[52]; // [rsp+70h] [rbp-AB8h] BYREF
  int v8; // [rsp+A4h] [rbp-A84h]
  char Source[2640]; // [rsp+B0h] [rbp-A78h] BYREF
  _BYTE Src[24]; // [rsp+B00h] [rbp-28h] BYREF

  result = sub_1800995D0(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    memset(v6, 0, sizeof(v6));
    v5 = sub_18007FC50(14, 0, 3, -1, Src, 0x10u, v7);
    if ( v5 == 0 )
    {
      v8 = -1;
      v5 = sub_18004FCE0((__int64)v7, (__int64)v6);
      if ( v5 == 0 )
        v5 = sub_180099B00(v7, v6, Source);
    }
    sub_18004FD30((__int64)v7, (__int64)v6);
    if ( v5 == 0 && strcmp(&Source[2500], a0_66) == 0 )
    {
      v5 = 0;
      strncpy(a3, Source, 0x9C3u);
    }
    return v5;
  }
  return result;
}
