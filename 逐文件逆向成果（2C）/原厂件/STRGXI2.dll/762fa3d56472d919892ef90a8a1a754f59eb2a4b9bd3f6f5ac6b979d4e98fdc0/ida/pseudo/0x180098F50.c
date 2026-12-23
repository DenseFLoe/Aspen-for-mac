__int64 __fastcall sub_180098F50(char *a1, char *a2, char *a3, int a4, int a5)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  _QWORD v9[5]; // [rsp+48h] [rbp-B8h] BYREF
  char v10[64]; // [rsp+70h] [rbp-90h] BYREF
  char Source[2500]; // [rsp+B0h] [rbp-50h] BYREF
  char Destination[140]; // [rsp+A74h] [rbp+974h] BYREF
  char Buffer[8]; // [rsp+B00h] [rbp+A00h] BYREF
  int v14; // [rsp+B08h] [rbp+A08h]
  __int16 v15; // [rsp+B0Ch] [rbp+A0Ch]
  _BYTE Src[24]; // [rsp+B10h] [rbp+A10h] BYREF

  result = sub_1800995D0(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    *(_QWORD *)Buffer = 0;
    v14 = 0;
    v15 = 0;
    sprintf(Buffer, "%d", a5);
    memset(v9, 0, sizeof(v9));
    HIBYTE(v15) = 0;
    v8 = sub_18007FC50(14, 0, 3, -1, Src, 0x10u, v10);
    if ( v8 == 0 )
    {
      v8 = sub_18004FCE0((__int64)v10, (__int64)v9);
      if ( v8 == 0 )
      {
        v8 = sub_180099B00(v10, v9, Source);
        if ( v8 == 0 )
        {
          if ( a3 != nullptr && a4 > 0 )
            strncpy(a3, Source, a4 - 1);
          strncpy(Destination, Buffer, 3u);
          v8 = sub_180099990(v10, v9, 0, Source);
        }
      }
    }
    sub_18004FD30((__int64)v10, (__int64)v9);
    if ( v8 == 3514 )
      return 9002;
    return v8;
  }
  return result;
}
