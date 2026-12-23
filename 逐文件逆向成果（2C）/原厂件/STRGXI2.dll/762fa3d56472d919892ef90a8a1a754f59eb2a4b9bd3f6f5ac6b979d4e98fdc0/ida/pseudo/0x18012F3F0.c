__int64 __fastcall sub_18012F3F0(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, _BYTE *a6, void *a7)
{
  unsigned int v11; // ebx
  unsigned int v12; // eax
  _QWORD v14[5]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v15[14]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v16[400]; // [rsp+B0h] [rbp-50h] BYREF

  if ( Src != nullptr && a5 <= 0x10 && a6 != nullptr )
  {
    memset(v14, 0, sizeof(v14));
    memset(v16, 0, 0x18Cu);
    v11 = sub_18007FC50(a1, a2, 6, a3, Src, a5, (char *)v15);
    if ( v11 == 0 )
    {
      v15[13] = -1;
      v11 = sub_18004FCE0((__int64)v15, (__int64)v14);
      if ( v11 == 0 )
      {
        sub_18002F740(&v16[8], a6, 255);
        v12 = sub_18012F860(v15, v14, 1, v16);
        v11 = v12;
        if ( v12 != 3532 )
          goto LABEL_9;
        v11 = sub_18004FBD0((__int64)v15, 0, 1u, 0, 0, (__int64)v14, 6u, nullptr, 1);
        if ( v11 == 0 )
        {
          v12 = sub_18012F860(v15, v14, 1, v16);
          v11 = v12;
LABEL_9:
          if ( v12 == 0 && a7 != nullptr )
            qmemcpy(a7, v15, 56);
        }
      }
    }
    sub_18004FD30((__int64)v15, (__int64)v14);
    return v11;
  }
  return 3501;
}
