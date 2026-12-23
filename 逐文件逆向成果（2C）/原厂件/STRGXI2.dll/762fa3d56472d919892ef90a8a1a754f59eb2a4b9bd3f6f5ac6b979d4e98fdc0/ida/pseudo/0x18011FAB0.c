__int64 __fastcall sub_18011FAB0(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, __int64 a6, __int64 a7)
{
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+40h] [rbp-868h] BYREF
  char v10[52]; // [rsp+68h] [rbp-840h] BYREF
  int v11; // [rsp+9Ch] [rbp-80Ch]
  _BYTE v12[2008]; // [rsp+A0h] [rbp-808h] BYREF
  __int64 v13; // [rsp+878h] [rbp-30h]
  __int64 v14; // [rsp+880h] [rbp-28h]

  if ( Src == nullptr || a5 > 0x10 )
    return 3501;
  memset(v9, 0, sizeof(v9));
  v7 = sub_18007FC50(a1, a2, 5, a3, Src, a5, v10);
  if ( v7 == 0 )
  {
    v11 = -1;
    v7 = sub_18004FCE0((__int64)v10, (__int64)v9);
    if ( v7 == 0 )
    {
      v7 = sub_180120160(v10, v9, v12);
      if ( v7 == 0 && (a6 != v13 || a7 != v14) )
      {
        v13 = a6;
        v14 = a7;
        v7 = sub_18011FFF0(v10, v9, 0, v12);
      }
    }
  }
  sub_18004FD30((__int64)v10, (__int64)v9);
  return v7;
}
