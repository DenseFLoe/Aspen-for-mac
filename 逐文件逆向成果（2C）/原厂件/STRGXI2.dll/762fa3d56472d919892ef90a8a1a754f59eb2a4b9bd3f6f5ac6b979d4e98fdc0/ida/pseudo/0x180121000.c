__int64 __fastcall sub_180121000(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10)
{
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD v16[5]; // [rsp+40h] [rbp-C0h] BYREF
  char v17[52]; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+9Ch] [rbp-64h]
  __int64 v19; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h]

  if ( Src == nullptr || a5 > 0x10 || (unsigned int)(a6 - 1) > 2 )
    return 3501;
  memset(v16, 0, sizeof(v16));
  v10 = sub_18007FC50(a1, a2, 1, a3, Src, a5, v17);
  if ( v10 == 0 )
  {
    v18 = -1;
    v10 = sub_18004FCE0((__int64)v17, (__int64)v16);
    if ( v10 == 0 )
    {
      v10 = sub_180121DD0(v17, v16, &v19);
      if ( v10 == 0 )
      {
        v11 = v20;
        v12 = v19;
        v13 = v20;
        v14 = v19;
        if ( (a6 & 1) != 0 )
          v14 = a7;
        if ( (a6 & 2) != 0 )
          v13 = a8;
        v19 = v14;
        v20 = v13;
        if ( v14 == v12 && v13 == v11 || (v10 = sub_180121C60(v17, v16, 0, &v19)) == 0 )
        {
          if ( a9 != nullptr )
            *a9 = v12;
          if ( a10 != nullptr )
            *a10 = v11;
        }
      }
    }
  }
  sub_18004FD30((__int64)v17, (__int64)v16);
  return v10;
}
