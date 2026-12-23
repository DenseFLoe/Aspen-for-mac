__int64 __fastcall sub_180098E00(char *a1, char *a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  _QWORD v4[5]; // [rsp+48h] [rbp-AE0h] BYREF
  char v5[64]; // [rsp+70h] [rbp-AB8h] BYREF
  char v6[2500]; // [rsp+B0h] [rbp-A78h] BYREF
  char Destination[140]; // [rsp+A74h] [rbp-B4h] BYREF
  _BYTE Src[24]; // [rsp+B00h] [rbp-28h] BYREF

  result = sub_1800995D0(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    memset(v4, 0, sizeof(v4));
    v3 = sub_18007FC50(14, 0, 3, -1, Src, 0x10u, v5);
    if ( v3 == 0 )
    {
      v3 = sub_18004FCE0((__int64)v5, (__int64)v4);
      if ( v3 == 0 )
      {
        v3 = sub_180099B00(v5, v4, v6);
        if ( v3 == 0 )
        {
          strncpy(Destination, a1_69, 3u);
          v3 = sub_180099990(v5, v4, 0, v6);
        }
      }
    }
    sub_18004FD30((__int64)v5, (__int64)v4);
    if ( v3 == 3514 )
      return 9002;
    return v3;
  }
  return result;
}
