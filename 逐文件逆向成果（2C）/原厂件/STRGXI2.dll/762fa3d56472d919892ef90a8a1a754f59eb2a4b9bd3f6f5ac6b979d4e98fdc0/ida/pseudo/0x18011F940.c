__int64 __fastcall sub_18011F940(int a1, unsigned int a2, int a3, void *Src, unsigned int a5, int a6, _QWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _QWORD v10[5]; // [rsp+40h] [rbp-878h] BYREF
  char v11[52]; // [rsp+68h] [rbp-850h] BYREF
  int v12; // [rsp+9Ch] [rbp-81Ch]
  _BYTE v13[2016]; // [rsp+A0h] [rbp-818h] BYREF
  __int64 v14; // [rsp+880h] [rbp-38h]

  if ( Src == nullptr || a5 > 0x10 || a6 < 0 )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v7 = sub_18007FC50(a1, a2, 5, a3, Src, a5, v11);
  if ( v7 == 0 )
  {
    v12 = -1;
    v7 = sub_18004FCE0((__int64)v11, (__int64)v10);
    if ( v7 == 0 )
    {
      v7 = sub_180120160(v11, v10, v13);
      if ( v7 == 0 )
      {
        v8 = a6 + v14;
        v14 = v8;
        if ( a7 != nullptr )
          *a7 = v8;
        if ( a6 != 0 )
          v7 = sub_18011FFF0(v11, v10, 0, v13);
        else
          v7 = 0;
      }
    }
  }
  sub_18004FD30((__int64)v11, (__int64)v10);
  return v7;
}
