__int64 __fastcall sub_18012EEE0(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, int a6, int a7, int a8)
{
  unsigned int v12; // ebx
  _QWORD v14[5]; // [rsp+40h] [rbp-C0h] BYREF
  char v15[52]; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+9Ch] [rbp-64h]
  _DWORD v17[100]; // [rsp+A0h] [rbp-60h] BYREF

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  memset(v14, 0, sizeof(v14));
  memset(v17, 0, 0x18Cu);
  v12 = sub_18007FC50(a1, a2, 6, a3, Src, a5, v15);
  if ( v12 == 0 )
  {
    v16 = -1;
    v12 = sub_18004FCE0((__int64)v15, (__int64)v14);
    if ( v12 == 0 )
    {
      v12 = sub_18012F9D0(v15, v14, v17);
      if ( v12 == 0 )
      {
        if ( a7 == 1 )
        {
          if ( a6 == 1 )
            v17[0] += a8;
          else
            v17[0] = a8;
        }
        else if ( a7 == 2 )
        {
          if ( a6 == 1 )
            v17[1] += a8;
          else
            v17[1] = a8;
        }
        v12 = sub_18012F860(v15, v14, 0, v17);
      }
    }
  }
  sub_18004FD30((__int64)v15, (__int64)v14);
  return v12;
}
