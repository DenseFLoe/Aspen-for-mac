__int64 __fastcall sub_1800B79F0(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, _DWORD *a6, _DWORD *a7)
{
  unsigned int v12; // ebx
  _QWORD v13[5]; // [rsp+40h] [rbp-1F8h] BYREF
  char v14[56]; // [rsp+68h] [rbp-1D0h] BYREF
  _DWORD v15[84]; // [rsp+A0h] [rbp-198h] BYREF

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  if ( a6 == nullptr && a7 == nullptr )
    return 0;
  memset(v13, 0, sizeof(v13));
  memset(v15, 0, 0x144u);
  v12 = sub_18007FC50(a1, a2, 2, a3, Src, a5, v14);
  if ( v12 == 0 )
  {
    v12 = sub_18004FCE0((__int64)v14, (__int64)v13);
    if ( v12 == 0 )
    {
      v12 = sub_1800B86E0(v14, v13, v15);
      if ( v12 == 0 )
      {
        if ( a6 != nullptr )
          *a6 = v15[0];
        if ( a7 != nullptr )
          *a7 = v15[1];
      }
    }
  }
  sub_18004FD30((__int64)v14, (__int64)v13);
  return v12;
}
