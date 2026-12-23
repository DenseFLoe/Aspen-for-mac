__int64 __fastcall sub_18011E410(char *a1, __int64 a2, void *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  int v9; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v10[5]; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v11[14]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE Src[24]; // [rsp+A8h] [rbp+1Fh] BYREF

  v9 = 17;
  if ( a1 == nullptr || a2 == 0 )
    return 3501;
  v5 = sub_18009B060(a1, Src, &v9);
  if ( v5 == 0 )
  {
    memset(v10, 0, sizeof(v10));
    v6 = sub_18001C970((__int64)&unk_1804AF1D0, 0);
    v7 = -1;
    do
      ++v7;
    while ( Src[v7] != 0 );
    v5 = sub_18007FC50(14, 0, 8, v6, Src, v7, (char *)v11);
    if ( v5 == 0 )
    {
      v11[13] = -1;
      v5 = sub_18004FCE0((__int64)v11, (__int64)v10);
      if ( v5 == 0 )
      {
        v5 = sub_18011E980(v11, v10, a2);
        if ( v5 == 0 && a3 != nullptr )
          qmemcpy(a3, v11, 56);
      }
    }
  }
  sub_18004FD30((__int64)v11, (__int64)v10);
  return v5;
}
