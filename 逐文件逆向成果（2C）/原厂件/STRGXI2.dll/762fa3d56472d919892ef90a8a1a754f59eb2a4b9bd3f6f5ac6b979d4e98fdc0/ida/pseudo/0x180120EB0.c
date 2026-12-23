__int64 __fastcall sub_180120EB0(int a1, unsigned int a2, int a3, void *Src, unsigned int a5)
{
  unsigned int v5; // ebx
  _QWORD v7[5]; // [rsp+40h] [rbp-138h] BYREF
  char v8[52]; // [rsp+68h] [rbp-110h] BYREF
  int v9; // [rsp+9Ch] [rbp-DCh]
  _BYTE v10[44]; // [rsp+A0h] [rbp-D8h] BYREF
  int v11; // [rsp+CCh] [rbp-ACh]

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  memset(v7, 0, sizeof(v7));
  v5 = sub_18007FC50(a1, a2, 1, a3, Src, a5, v8);
  if ( v5 == 0 )
  {
    v9 = -1;
    v5 = sub_18004FCE0((__int64)v8, (__int64)v7);
    if ( v5 == 0 )
    {
      v5 = sub_180121DD0(v8, v7, v10);
      if ( v5 == 0 && v11 != 1 )
      {
        v11 = 1;
        v5 = sub_180121C60(v8, v7, 0, v10);
      }
    }
  }
  sub_18004FD30((__int64)v8, (__int64)v7);
  return v5;
}
