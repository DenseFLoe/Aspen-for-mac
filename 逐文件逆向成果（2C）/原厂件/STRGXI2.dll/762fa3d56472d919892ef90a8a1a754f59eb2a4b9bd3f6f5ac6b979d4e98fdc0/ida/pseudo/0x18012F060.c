__int64 __fastcall sub_18012F060(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, int a6, int a7, void *a8)
{
  unsigned int v12; // ebx
  unsigned int v13; // eax
  _QWORD v15[5]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v16[14]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v17[100]; // [rsp+B0h] [rbp-50h] BYREF

  if ( Src != nullptr && a5 <= 0x10 )
  {
    memset(v15, 0, sizeof(v15));
    memset(v17, 0, 0x18Cu);
    v12 = sub_18007FC50(a1, a2, 6, a3, Src, a5, (char *)v16);
    if ( v12 == 0 )
    {
      v16[13] = -1;
      v12 = sub_18004FCE0((__int64)v16, (__int64)v15);
      if ( v12 == 0 )
      {
        if ( a6 == 1 )
        {
          v17[0] = a7;
        }
        else if ( a6 == 2 )
        {
          v17[1] = a7;
        }
        v13 = sub_18012F860(v16, v15, 1, v17);
        v12 = v13;
        if ( v13 != 3532 )
          goto LABEL_12;
        v12 = sub_18004FBD0((__int64)v16, 0, 1u, 0, 0, (__int64)v15, 6u, nullptr, 1);
        if ( v12 == 0 )
        {
          v13 = sub_18012F860(v16, v15, 1, v17);
          v12 = v13;
LABEL_12:
          if ( v13 == 0 && a8 != nullptr )
            qmemcpy(a8, v16, 56);
        }
      }
    }
    sub_18004FD30((__int64)v16, (__int64)v15);
    return v12;
  }
  return 3501;
}
