__int64 __fastcall sub_18009A120(int a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5)
{
  int v6; // esi
  unsigned int v7; // ebx
  _OWORD *v8; // r14
  char *v9; // rdi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  _QWORD v16[5]; // [rsp+40h] [rbp-C0h] BYREF
  char v17[32]; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+9Ch] [rbp-64h]
  char Source[2500]; // [rsp+A0h] [rbp-60h] BYREF
  char v21[4]; // [rsp+A64h] [rbp+964h] BYREF
  char v22[4]; // [rsp+A68h] [rbp+968h] BYREF
  int v23; // [rsp+A6Ch] [rbp+96Ch]
  __int128 v24; // [rsp+A70h] [rbp+970h]
  __int128 v25; // [rsp+A80h] [rbp+980h]
  __int128 v26; // [rsp+A90h] [rbp+990h]
  __int128 v27; // [rsp+AA0h] [rbp+9A0h]
  __int128 v28; // [rsp+AB0h] [rbp+9B0h]
  __int128 v29; // [rsp+AC0h] [rbp+9C0h]
  __int128 v30; // [rsp+AD0h] [rbp+9D0h]
  __int128 v31; // [rsp+AE0h] [rbp+9E0h]

  v6 = 0;
  if ( a4 == 0 || a5 == nullptr )
    return 3501;
  memset(v16, 0, sizeof(v16));
  v7 = sub_18007FC50(a1, a2, 3, a3, nullptr, 0, v17);
  if ( v7 == 0 )
  {
    v7 = sub_18004FCE0((__int64)v17, (__int64)v16);
    if ( v7 == 0 )
    {
      v8 = (_OWORD *)(a4 + 2512);
      do
      {
        if ( v6 > *a5 )
          break;
        v18 = 1;
        v19 = v6;
        v7 = sub_180099B00((__int64)v17, (__int64)v16, Source);
        if ( v7 != 0 )
          break;
        if ( v6 >= *a5 )
        {
          v7 = 3535;
        }
        else
        {
          v9 = (char *)(a4 + 2640LL * v6);
          strncpy(v9, Source, 0x9C3u);
          strncpy(v9 + 2504, v22, 3u);
          strncpy(v9 + 2500, v21, 3u);
          v10 = v24;
          v11 = v25;
          *((_DWORD *)v8 - 1) = v23;
          *v8 = v10;
          v8[1] = v11;
          v12 = v27;
          v8[2] = v26;
          v8[3] = v12;
          v13 = v29;
          v8[4] = v28;
          v8[5] = v13;
          v14 = v31;
          v8[6] = v30;
          v8[7] = v14;
        }
        ++v6;
        v8 += 165;
      }
      while ( v7 == 0 );
      if ( v7 == 3510 && v6 <= *a5 )
        v7 = 0;
      *a5 = v6;
    }
  }
  sub_18004FD30((__int64)v17, (__int64)v16);
  return v7;
}
