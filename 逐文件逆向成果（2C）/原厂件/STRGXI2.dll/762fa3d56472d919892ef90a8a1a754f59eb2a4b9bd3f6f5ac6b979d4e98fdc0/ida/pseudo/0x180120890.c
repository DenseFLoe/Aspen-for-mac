__int64 __fastcall sub_180120890(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, __int64 a6, void *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  _QWORD v10[5]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v11[14]; // [rsp+78h] [rbp-29h] BYREF

  if ( Src != nullptr && a5 <= 0x10 && a6 != 0 )
  {
    memset(v10, 0, sizeof(v10));
    v7 = sub_18007FC50(a1, a2, 1, a3, Src, a5, (char *)v11);
    if ( v7 == 0 )
    {
      v11[13] = -1;
      v7 = sub_18004FCE0((__int64)v11, (__int64)v10);
      if ( v7 == 0 )
      {
        v8 = sub_180121C60(v11, v10, 1, a6);
        v7 = v8;
        if ( v8 != 3532 )
          goto LABEL_9;
        v7 = sub_18004FBD0((__int64)v11, 0, 1u, 0, 0, (__int64)v10, 6u, nullptr, 1);
        if ( v7 == 0 )
        {
          v8 = sub_180121C60(v11, v10, 1, a6);
          v7 = v8;
LABEL_9:
          if ( v8 == 0 && a7 != nullptr )
            qmemcpy(a7, v11, 56);
        }
      }
    }
    sub_18004FD30((__int64)v11, (__int64)v10);
    return v7;
  }
  return 3501;
}
