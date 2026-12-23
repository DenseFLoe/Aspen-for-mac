__int64 __fastcall sub_180120D60(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  int v8; // eax
  _QWORD v10[5]; // [rsp+40h] [rbp-148h] BYREF
  char v11[52]; // [rsp+68h] [rbp-120h] BYREF
  int v12; // [rsp+9Ch] [rbp-ECh]
  _BYTE v13[40]; // [rsp+A0h] [rbp-E8h] BYREF
  int v14; // [rsp+C8h] [rbp-C0h]

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v7 = sub_18007FC50(a1, a2, 1, a3, Src, a5, v11);
  if ( v7 == 0 )
  {
    v12 = -1;
    v7 = sub_18004FCE0((__int64)v11, (__int64)v10);
    if ( v7 == 0 )
    {
      v7 = sub_180121DD0(v11, v10, v13);
      if ( v7 == 0 )
      {
        if ( a7 == nullptr || (v8 = v14, *a7 = v14, v8 != a6) )
        {
          v14 = a6;
          v7 = sub_180121C60(v11, v10, 0, v13);
        }
      }
    }
  }
  sub_18004FD30((__int64)v11, (__int64)v10);
  return v7;
}
