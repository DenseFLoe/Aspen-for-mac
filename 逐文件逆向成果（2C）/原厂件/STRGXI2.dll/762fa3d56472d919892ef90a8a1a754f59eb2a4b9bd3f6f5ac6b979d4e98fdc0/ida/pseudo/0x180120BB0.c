__int64 __fastcall sub_180120BB0(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        unsigned int a5,
        int a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  _QWORD v13[5]; // [rsp+40h] [rbp-148h] BYREF
  char v14[52]; // [rsp+68h] [rbp-120h] BYREF
  int v15; // [rsp+9Ch] [rbp-ECh]
  _BYTE v16[16]; // [rsp+A0h] [rbp-E8h] BYREF
  int v17; // [rsp+B0h] [rbp-D8h]
  __int64 v18; // [rsp+B8h] [rbp-D0h]

  if ( Src == nullptr || a5 > 0x10 || a6 < 0 || a7 < 0 )
    return 3501;
  memset(v13, 0, sizeof(v13));
  v9 = sub_18007FC50(a1, a2, 1, a3, Src, a5, v14);
  if ( v9 == 0 )
  {
    v15 = -1;
    v9 = sub_18004FCE0((__int64)v14, (__int64)v13);
    if ( v9 == 0 )
    {
      v9 = sub_180121DD0(v14, v13, v16);
      if ( v9 == 0 )
      {
        v10 = a6 + v18;
        v11 = a7 + v17;
        v18 = v10;
        v17 += a7;
        if ( a8 != nullptr )
          *a8 = v10;
        if ( a9 != nullptr )
          *a9 = v11;
        if ( a6 != 0 || a7 != 0 )
          v9 = sub_180121C60(v14, v13, 0, v16);
        else
          v9 = 0;
      }
    }
  }
  sub_18004FD30((__int64)v14, (__int64)v13);
  return v9;
}
