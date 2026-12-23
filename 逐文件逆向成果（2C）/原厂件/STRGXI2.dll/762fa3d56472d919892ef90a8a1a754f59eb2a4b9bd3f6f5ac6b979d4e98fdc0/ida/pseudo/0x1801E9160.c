__int64 __fastcall sub_1801E9160(__int64 a1, __int64 a2, void *a3, unsigned int a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v12; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v13[5]; // [rsp+58h] [rbp-51h] BYREF
  _DWORD v14[14]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE Src[24]; // [rsp+B8h] [rbp+Fh] BYREF

  v12 = 17;
  if ( a1 != 0 && a2 != 0 )
  {
    v7 = sub_1801FE180(a1, Src, &v12);
    if ( v7 == 0 )
    {
      v8 = sub_18018A5A0((__int64)&unk_1804DEA80, 0);
      memset(v13, 0, sizeof(v13));
      v9 = -1;
      do
        ++v9;
      while ( Src[v9] != 0 );
      v7 = sub_180199C20(14, 0, 8, v8, Src, v9, (char *)v14);
      if ( v7 == 0 )
      {
        v14[13] = -1;
        v7 = sub_180196730((__int64)v14, (__int64)v13);
        if ( v7 == 0 )
        {
          v10 = sub_1801E9760(v14, v13, a4, a2);
          v7 = v10;
          if ( v10 != 3532 )
            goto LABEL_11;
          v7 = sub_180196620((__int64)v14, 0, 1u, 0, 0, (__int64)v13, 6u, nullptr, 1);
          if ( v7 == 0 )
          {
            v10 = sub_1801E9760(v14, v13, a4, a2);
            v7 = v10;
LABEL_11:
            if ( v10 == 0 && a3 != nullptr )
              qmemcpy(a3, v14, 56);
          }
        }
      }
    }
    sub_180196780((__int64)v14, (__int64)v13);
    return v7;
  }
  return 3501;
}
