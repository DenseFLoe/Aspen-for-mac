__int64 __fastcall sub_180099C90(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        unsigned int a5,
        char *a6,
        void *a7,
        int a8)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  _QWORD v11[5]; // [rsp+50h] [rbp-59h] BYREF
  _DWORD v12[14]; // [rsp+78h] [rbp-31h] BYREF

  if ( Src != nullptr && a5 <= 0x10 && a6 != nullptr )
  {
    memset(v11, 0, sizeof(v11));
    v8 = sub_18007FC50(a1, a2, 3, a3, Src, a5, (char *)v12);
    if ( v8 == 0 )
    {
      v12[13] = -1;
      v8 = sub_18004FCE0((__int64)v12, (__int64)v11);
      if ( v8 == 0 )
      {
        v9 = sub_180099990((__int64)v12, (__int64)v11, a8, a6);
        v8 = v9;
        if ( v9 != 3532 )
          goto LABEL_9;
        v8 = sub_18004FBD0((__int64)v12, 0, 1u, 0, 0, (__int64)v11, 6u, nullptr, 1);
        if ( v8 == 0 )
        {
          v9 = sub_180099990((__int64)v12, (__int64)v11, a8, a6);
          v8 = v9;
LABEL_9:
          if ( v9 == 0 && a7 != nullptr )
            qmemcpy(a7, v12, 56);
        }
      }
    }
    sub_18004FD30((__int64)v12, (__int64)v11);
    return v8;
  }
  return 3501;
}
