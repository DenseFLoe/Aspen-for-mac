__int64 __fastcall sub_180099FB0(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        unsigned int a5,
        char *a6,
        __int64 a7,
        char *Destination,
        int a9)
{
  unsigned int v9; // ebx
  _QWORD v11[5]; // [rsp+40h] [rbp-AD8h] BYREF
  char v12[56]; // [rsp+68h] [rbp-AB0h] BYREF
  char Source[2500]; // [rsp+A0h] [rbp-A78h] BYREF
  char v14[140]; // [rsp+A64h] [rbp-B4h] BYREF

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  memset(v11, 0, sizeof(v11));
  v9 = sub_18007FC50(a1, a2, 3, a3, Src, a5, v12);
  if ( v9 == 0 )
  {
    v9 = sub_18004FCE0((__int64)v12, (__int64)v11);
    if ( v9 == 0 )
    {
      v9 = sub_180099B00((__int64)v12, (__int64)v11, Source);
      if ( v9 == 0 )
      {
        if ( Destination != nullptr && a9 > 0 )
          strncpy(Destination, Source, a9 - 1);
        strncpy(v14, a6, 3u);
        v9 = sub_180099990((__int64)v12, (__int64)v11, 0, Source);
      }
    }
  }
  sub_18004FD30((__int64)v12, (__int64)v11);
  return v9;
}
