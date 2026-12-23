__int64 __fastcall sub_1800B7890(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        unsigned int a5,
        int a6,
        __int64 a7,
        void *a8)
{
  unsigned int v8; // ebx
  _QWORD v10[5]; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v11[14]; // [rsp+68h] [rbp-31h] BYREF

  if ( Src == nullptr || a5 > 0x10 || a7 == 0 || a6 < 0 )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v8 = sub_18007FC50(a1, a2, 2, a3, Src, a5, (char *)v11);
  if ( v8 == 0 )
  {
    v11[13] = a6;
    v8 = sub_18004FCE0((__int64)v11, (__int64)v10);
    if ( v8 == 0 )
    {
      v8 = sub_1800B86E0(v11, v10, a7);
      if ( v8 == 0 && a8 != nullptr )
        qmemcpy(a8, v11, 56);
    }
  }
  sub_18004FD30((__int64)v11, (__int64)v10);
  return v8;
}
