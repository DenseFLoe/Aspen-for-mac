__int64 __fastcall sub_180057DF0(__int64 a1, _BYTE *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  void *v11; // rcx
  char v12[16]; // [rsp+D0h] [rbp-80h] BYREF
  char v13[16]; // [rsp+E0h] [rbp-70h] BYREF
  char v14[16]; // [rsp+F0h] [rbp-60h] BYREF
  char v15[16]; // [rsp+100h] [rbp-50h] BYREF
  char v16[16]; // [rsp+110h] [rbp-40h] BYREF
  char v17[16]; // [rsp+120h] [rbp-30h] BYREF
  char v18[16]; // [rsp+130h] [rbp-20h] BYREF
  char v19[16]; // [rsp+140h] [rbp-10h] BYREF
  char v20[16]; // [rsp+150h] [rbp+0h] BYREF
  char String[16]; // [rsp+160h] [rbp+10h] BYREF
  char v22[16]; // [rsp+170h] [rbp+20h] BYREF
  char v23[16]; // [rsp+180h] [rbp+30h] BYREF
  char v24[16]; // [rsp+190h] [rbp+40h] BYREF
  char v25[16]; // [rsp+1A0h] [rbp+50h] BYREF
  char v26[16]; // [rsp+1B0h] [rbp+60h] BYREF
  _BYTE v27[16]; // [rsp+1C0h] [rbp+70h] BYREF
  _BYTE v28[112]; // [rsp+1D0h] [rbp+80h] BYREF
  _BYTE v29[64]; // [rsp+240h] [rbp+F0h] BYREF
  _BYTE v30[64]; // [rsp+280h] [rbp+130h] BYREF
  _BYTE v31[64]; // [rsp+2C0h] [rbp+170h] BYREF
  _BYTE v32[112]; // [rsp+300h] [rbp+1B0h] BYREF
  _BYTE v33[112]; // [rsp+370h] [rbp+220h] BYREF

  if ( a1 == 0
    || a2 == nullptr
    || (unsigned int)sub_180034910(
                       (__int64)asc_180498B6C,
                       22,
                       a2,
                       v23,
                       v14,
                       v32,
                       v29,
                       v28,
                       v31,
                       v30,
                       String,
                       v16,
                       v22,
                       v18,
                       v24,
                       v20,
                       v33,
                       v26,
                       v25,
                       v12,
                       v13,
                       v15,
                       v17,
                       v19,
                       v27) != 0 )
  {
    return 0;
  }
  if ( v28[0] == 36 )
  {
    v4 = 0;
    v5 = -1;
    do
      ++v5;
    while ( v28[v5] != 0 );
    if ( v5 != 1 )
    {
      v6 = 0;
      do
      {
        v7 = -1;
        v28[v6] = v28[(unsigned int)(v4 + 1)];
        v4 = (unsigned int)(v4 + 1);
        v6 = (unsigned int)v4;
        do
          ++v7;
        while ( v28[v7] != 0 );
      }
      while ( v4 < v7 - 1 );
    }
    if ( (unsigned int)v4 >= 0x64uLL )
      _report_rangecheckfailure(v4, v28);
    v28[(unsigned int)v4] = 0;
    sub_18002F7A0(v29, asc_180498B70, 64);
  }
  *(_DWORD *)a1 = atoi_0(v23);
  v8 = atoi_0(v14);
  v9 = *(void **)(a1 + 8);
  *(_DWORD *)(a1 + 4) = v8;
  sub_18002F740(v9, v32, 100);
  sub_18002F740(*(void **)(a1 + 16), v29, 64);
  sub_18002F740(*(void **)(a1 + 24), v28, 100);
  sub_18002F740(*(void **)(a1 + 32), v31, 64);
  sub_18002F740(*(void **)(a1 + 40), v30, 64);
  *(_DWORD *)(a1 + 48) = atoi(String);
  *(_QWORD *)(a1 + 56) = j__atoi64(v16);
  *(_QWORD *)(a1 + 64) = j__atoi64(v22);
  *(_QWORD *)(a1 + 72) = j__atoi64(v18);
  *(_QWORD *)(a1 + 80) = j__atoi64(v24);
  v10 = atoi(v20);
  v11 = *(void **)(a1 + 96);
  *(_DWORD *)(a1 + 88) = v10;
  sub_18002F740(v11, v33, 100);
  *(_DWORD *)(a1 + 104) = atoi_0(v26);
  *(_DWORD *)(a1 + 108) = atoi_0(v25);
  *(_DWORD *)(a1 + 112) = atoi_0(v12);
  *(_DWORD *)(a1 + 116) = atoi(v13);
  *(_DWORD *)(a1 + 120) = atoi_0(v15);
  *(_DWORD *)(a1 + 124) = atoi_0(v17);
  *(_DWORD *)(a1 + 128) = atoi(v19);
  return a1;
}
