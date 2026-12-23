__int64 __fastcall sub_180051C40(__int64 a1, _BYTE *a2, int a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  char v15[16]; // [rsp+B0h] [rbp-80h] BYREF
  char v16[16]; // [rsp+C0h] [rbp-70h] BYREF
  char v17[16]; // [rsp+D0h] [rbp-60h] BYREF
  char v18[16]; // [rsp+E0h] [rbp-50h] BYREF
  char v19[16]; // [rsp+F0h] [rbp-40h] BYREF
  char v20[16]; // [rsp+100h] [rbp-30h] BYREF
  char String[16]; // [rsp+110h] [rbp-20h] BYREF
  char v22[16]; // [rsp+120h] [rbp-10h] BYREF
  char v23[24]; // [rsp+130h] [rbp+0h] BYREF
  char v24[24]; // [rsp+148h] [rbp+18h] BYREF
  char v25[24]; // [rsp+160h] [rbp+30h] BYREF
  char v26[24]; // [rsp+178h] [rbp+48h] BYREF
  _BYTE v27[112]; // [rsp+190h] [rbp+60h] BYREF
  _BYTE v28[64]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v29[48]; // [rsp+240h] [rbp+110h] BYREF
  _BYTE v30[64]; // [rsp+270h] [rbp+140h] BYREF
  _BYTE v31[64]; // [rsp+2B0h] [rbp+180h] BYREF
  _BYTE v32[112]; // [rsp+2F0h] [rbp+1C0h] BYREF
  _BYTE v33[112]; // [rsp+360h] [rbp+230h] BYREF

  if ( a1 == 0 )
    return 0;
  if ( (a3 & 0xFFFFFFDF) != 0 )
  {
    v6 = a3 & 0x20;
    if ( (a3 & 0x20) != 0 )
      v7 = sub_180034910(
             (__int64)asc_180497EBC,
             19,
             a2,
             v19,
             v17,
             v32,
             v28,
             v27,
             v30,
             v31,
             v26,
             v23,
             v24,
             v25,
             String,
             v15,
             v16,
             v18,
             v20,
             v33,
             v22,
             v29);
    else
      v7 = sub_180034910(
             (__int64)asc_180497EC0,
             18,
             a2,
             v19,
             v17,
             v32,
             v28,
             v27,
             v30,
             v31,
             v26,
             v23,
             v24,
             v25,
             String,
             v15,
             v16,
             v18,
             v20,
             v33,
             v22);
  }
  else
  {
    v6 = a3 & 0x20;
    if ( (a3 & 0x20) != 0 )
      v7 = sub_180034910(
             (__int64)asc_180497EC4,
             18,
             a2,
             v19,
             v17,
             v32,
             v28,
             v27,
             v30,
             v31,
             v26,
             v23,
             v24,
             v25,
             String,
             v15,
             v16,
             v18,
             v20,
             v33,
             v29);
    else
      v7 = sub_180034910(
             (__int64)asc_180497EC8,
             17,
             a2,
             v19,
             v17,
             v32,
             v28,
             v27,
             v30,
             v31,
             v26,
             v23,
             v24,
             v25,
             String,
             v15,
             v16,
             v18,
             v20,
             v33);
  }
  if ( v7 != 0 )
    return 0;
  if ( v27[0] == 36 )
  {
    v8 = 0;
    v9 = -1;
    do
      ++v9;
    while ( v27[v9] != 0 );
    if ( v9 != 1 )
    {
      v10 = 0;
      do
      {
        v8 = (unsigned int)(v8 + 1);
        v11 = -1;
        v27[v10] = v27[v8];
        v10 = (unsigned int)v8;
        do
          ++v11;
        while ( v27[v11] != 0 );
      }
      while ( (unsigned int)v8 < (unsigned __int64)(v11 - 1) );
    }
    if ( (unsigned int)v8 >= 0x64uLL )
      _report_rangecheckfailure(v27, v8);
    v27[(unsigned int)v8] = 0;
    sub_18002F7A0(v28, asc_180497ECC, 64);
  }
  *(_DWORD *)a1 = atoi_0(v19);
  v12 = atoi_0(v17);
  v13 = *(void **)(a1 + 24);
  *(_DWORD *)(a1 + 4) = v12;
  sub_18002F740(v13, v27, 100);
  sub_18002F740(*(void **)(a1 + 8), v32, 100);
  sub_18002F740(*(void **)(a1 + 16), v28, 64);
  sub_18002F740(*(void **)(a1 + 32), v30, 64);
  sub_18002F740(*(void **)(a1 + 40), v31, 64);
  sub_18002F740(*(void **)(a1 + 104), v33, 100);
  *(_QWORD *)(a1 + 48) = j__atoi64(v26);
  *(_QWORD *)(a1 + 56) = j__atoi64(v23);
  *(_QWORD *)(a1 + 64) = j__atoi64(v24);
  *(_QWORD *)(a1 + 72) = j__atoi64(v25);
  *(_DWORD *)(a1 + 80) = atoi(String);
  *(_DWORD *)(a1 + 84) = atoi(v15);
  *(_DWORD *)(a1 + 88) = atoi(v16);
  *(_DWORD *)(a1 + 92) = atoi(v18);
  v14 = atoi(v20);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = -1;
  *(_QWORD *)(a1 + 132) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 96) = v14;
  *(_QWORD *)(a1 + 152) = 0;
  if ( (a3 & 0xFFFFFFDF) != 0 )
    *(_DWORD *)(a1 + 160) = strtoul(v22, nullptr, 10);
  else
    *(_DWORD *)(a1 + 160) = 0;
  if ( v6 != 0 )
    sub_18002F740((void *)(a1 + 184), v29, 33);
  return a1;
}
