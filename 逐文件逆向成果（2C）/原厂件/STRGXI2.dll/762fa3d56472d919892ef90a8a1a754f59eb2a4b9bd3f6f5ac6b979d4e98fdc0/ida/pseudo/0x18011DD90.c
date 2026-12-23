__int64 __fastcall sub_18011DD90(_BYTE *a1, __int128 *a2)
{
  _BYTE *v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  _OWORD *v8; // rcx
  _BYTE *v9; // r9
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int64 result; // rax
  char *v20; // rax
  int v21; // ecx
  int v22; // edx
  _BYTE v23[2464]; // [rsp+B0h] [rbp-80h] BYREF
  char v24; // [rsp+A50h] [rbp+920h] BYREF
  __int64 v25; // [rsp+A51h] [rbp+921h]
  __int64 v26; // [rsp+A59h] [rbp+929h]
  __int64 v27; // [rsp+A61h] [rbp+931h]
  char v28[16]; // [rsp+A70h] [rbp+940h] BYREF
  char v29[16]; // [rsp+A80h] [rbp+950h] BYREF
  char v30[16]; // [rsp+A90h] [rbp+960h] BYREF
  char v31[16]; // [rsp+AA0h] [rbp+970h] BYREF
  char v32[16]; // [rsp+AB0h] [rbp+980h] BYREF
  char v33[16]; // [rsp+AC0h] [rbp+990h] BYREF
  char v34[16]; // [rsp+AD0h] [rbp+9A0h] BYREF
  char v35[16]; // [rsp+AE0h] [rbp+9B0h] BYREF
  char v36[16]; // [rsp+AF0h] [rbp+9C0h] BYREF
  char v37[16]; // [rsp+B00h] [rbp+9D0h] BYREF
  char v38[16]; // [rsp+B10h] [rbp+9E0h] BYREF
  char String[16]; // [rsp+B20h] [rbp+9F0h] BYREF
  char v40[16]; // [rsp+B30h] [rbp+A00h] BYREF
  char v41[16]; // [rsp+B40h] [rbp+A10h] BYREF
  char v42[32]; // [rsp+B50h] [rbp+A20h] BYREF
  char Source[80]; // [rsp+B70h] [rbp+A40h] BYREF
  char v44[112]; // [rsp+BC0h] [rbp+A90h] BYREF
  char v45[2016]; // [rsp+C30h] [rbp+B00h] BYREF

  v24 = byte_18053502B;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  sub_180025630(2u, off_1804AF108, 415, aEntered_72);
  v4 = a1;
  v5 = 19;
  sub_180034910(
    (__int64)asc_1804AF05C,
    19,
    v4,
    String,
    v41,
    Source,
    v33,
    v36,
    v30,
    v38,
    v32,
    v35,
    v34,
    v37,
    v28,
    v42,
    v45,
    v44,
    v40,
    v29,
    v31,
    &v24);
  *(_DWORD *)a2 = atoi(String);
  *((_DWORD *)a2 + 1) = atoi(v41);
  *((_DWORD *)a2 + 21) = atoi(v36);
  *((_DWORD *)a2 + 22) = atoi(v30);
  *((_DWORD *)a2 + 23) = atoi(v38);
  *((_DWORD *)a2 + 24) = atoi(v32);
  *((_DWORD *)a2 + 25) = atoi(v35);
  *((_DWORD *)a2 + 26) = atoi(v34);
  *((_DWORD *)a2 + 27) = atoi(v37);
  *((_DWORD *)a2 + 28) = atoi(v28);
  *(_DWORD *)((char *)a2 + 2445) = atoi(v40);
  *(_DWORD *)((char *)a2 + 2449) = atoi(v29);
  *(_DWORD *)((char *)a2 + 2453) = atoi(v31);
  strncpy((char *)a2 + 8, Source, 0x40u);
  strncpy((char *)a2 + 72, v33, 0xCu);
  strncpy((char *)a2 + 116, v42, 0xC8u);
  strncpy((char *)a2 + 316, v45, 0x7D0u);
  strncpy((char *)a2 + 2317, v44, 0x80u);
  v8 = v23;
  v9 = v23;
  if ( (((unsigned __int8)v23 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v23, a2, 0x999u);
  }
  else
  {
    do
    {
      v10 = *a2;
      v11 = a2[1];
      v8 += 8;
      a2 += 8;
      *(v8 - 8) = v10;
      v12 = *(a2 - 6);
      *(v8 - 7) = v11;
      v13 = *(a2 - 5);
      *(v8 - 6) = v12;
      v14 = *(a2 - 4);
      *(v8 - 5) = v13;
      v15 = *(a2 - 3);
      *(v8 - 4) = v14;
      v16 = *(a2 - 2);
      *(v8 - 3) = v15;
      v17 = *(a2 - 1);
      *(v8 - 2) = v16;
      *(v8 - 1) = v17;
      --v5;
    }
    while ( v5 != 0 );
    v18 = *((_QWORD *)a2 + 2);
    *v8 = *a2;
    *((_QWORD *)v8 + 2) = v18;
    *((_BYTE *)v8 + 24) = *((_BYTE *)a2 + 24);
  }
  if ( (unsigned int)sub_18011E150(v23, v6, v7, v9) == 0 )
    return 3355447309LL;
  v20 = &v24;
  do
  {
    v21 = (unsigned __int8)v20[aRemoteCheckOut_0 - &v24];
    v22 = (unsigned __int8)*v20 - v21;
    if ( v22 != 0 )
      break;
    ++v20;
  }
  while ( v21 != 0 );
  result = 0;
  if ( v22 == 0 )
    return 83;
  return result;
}
