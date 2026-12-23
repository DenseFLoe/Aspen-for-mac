__int64 __fastcall sub_180098C90(char *a1, char *a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  _QWORD v4[5]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v5[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v6[2640]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Src[24]; // [rsp+B10h] [rbp+A10h] BYREF

  result = sub_1800995D0(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    memset(v6, 0, sizeof(v6));
    memset(v4, 0, sizeof(v4));
    memset(v5, 0, 56);
    v3 = sub_18007FC50(14, 0, 3, -1, Src, 0x10u, (char *)v5);
    if ( v3 == 0 )
    {
      v3 = sub_18004FCE0((__int64)v5, (__int64)v4);
      if ( v3 == 0 )
      {
        v3 = sub_180099B00(v5, v4, v6);
        if ( v3 == 0 )
          v3 = sub_18004FBD0((__int64)v5, 0, 0, 0, 0, (__int64)v4, 3u, nullptr, 1);
      }
    }
    sub_18004FD30((__int64)v5, (__int64)v4);
    return v3;
  }
  return result;
}
