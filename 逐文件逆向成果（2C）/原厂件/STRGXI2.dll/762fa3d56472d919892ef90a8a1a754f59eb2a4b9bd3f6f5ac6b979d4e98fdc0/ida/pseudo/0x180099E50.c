__int64 __fastcall sub_180099E50(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, char *a6, void *a7)
{
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+40h] [rbp-51h] BYREF
  _DWORD v10[14]; // [rsp+68h] [rbp-29h] BYREF

  if ( Src == nullptr || a5 > 0x10 || a6 == nullptr )
    return 3501;
  memset(v9, 0, sizeof(v9));
  v7 = sub_18007FC50(a1, a2, 3, a3, Src, a5, (char *)v10);
  if ( v7 == 0 )
  {
    v10[13] = -1;
    v7 = sub_18004FCE0((__int64)v10, (__int64)v9);
    if ( v7 == 0 )
    {
      v7 = sub_180099B00((__int64)v10, (__int64)v9, a6);
      if ( v7 == 0 && a7 != nullptr )
        qmemcpy(a7, v10, 56);
    }
  }
  sub_18004FD30((__int64)v10, (__int64)v9);
  return v7;
}
