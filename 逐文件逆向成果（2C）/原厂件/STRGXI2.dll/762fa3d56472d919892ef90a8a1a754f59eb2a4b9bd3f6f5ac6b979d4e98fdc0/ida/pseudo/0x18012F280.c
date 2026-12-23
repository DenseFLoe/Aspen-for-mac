__int64 __fastcall sub_18012F280(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, _BYTE *a6)
{
  unsigned int v10; // ebx
  _QWORD v12[5]; // [rsp+40h] [rbp-238h] BYREF
  char v13[52]; // [rsp+68h] [rbp-210h] BYREF
  int v14; // [rsp+9Ch] [rbp-1DCh]
  _BYTE v15[400]; // [rsp+A0h] [rbp-1D8h] BYREF

  if ( Src == nullptr || a5 > 0x10 || a6 == nullptr )
    return 3501;
  memset(v12, 0, sizeof(v12));
  memset(v15, 0, 0x18Cu);
  v10 = sub_18007FC50(a1, a2, 6, a3, Src, a5, v13);
  if ( v10 == 0 )
  {
    v14 = -1;
    v10 = sub_18004FCE0((__int64)v13, (__int64)v12);
    if ( v10 == 0 )
    {
      v10 = sub_18012F9D0(v13, v12, v15);
      if ( v10 == 0 )
      {
        sub_18002F740(&v15[8], a6, 255);
        v10 = sub_18012F860(v13, v12, 0, v15);
      }
    }
  }
  sub_18004FD30((__int64)v13, (__int64)v12);
  return v10;
}
