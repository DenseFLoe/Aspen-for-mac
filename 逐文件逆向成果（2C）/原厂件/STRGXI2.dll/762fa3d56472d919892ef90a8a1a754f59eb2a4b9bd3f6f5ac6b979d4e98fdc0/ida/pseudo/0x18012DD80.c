__int64 __fastcall sub_18012DD80(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  int v7; // eax
  int v8; // eax
  BOOL v9; // eax
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // eax
  __int64 i; // rdi
  __int64 v14; // r14
  __int64 v15; // rsi
  int v16; // eax
  __int64 j; // rdi
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rax
  char *v30; // rax
  char *v31; // rbx
  __int64 v32; // rcx
  _BYTE *v33; // rdi
  unsigned int v34; // r11d
  int v35; // r9d
  int v36; // r8d
  __int64 v37; // rax
  _BYTE *v38; // rdx
  char *v39; // r10
  unsigned __int64 v40; // rax
  char *v41; // rcx
  __int64 v42; // r15
  char v43; // al
  int v44; // [rsp+20h] [rbp-E0h] BYREF
  int v45; // [rsp+24h] [rbp-DCh] BYREF
  char v46[9008]; // [rsp+30h] [rbp-D0h] BYREF
  char v47[4512]; // [rsp+2360h] [rbp+2260h] BYREF
  char v48[7504]; // [rsp+3500h] [rbp+3400h] BYREF
  _BYTE v49[4512]; // [rsp+5250h] [rbp+5150h] BYREF

  v4 = *(_DWORD *)(a1 + 4);
  *(_WORD *)v46 = word_1804B04BC;
  v47[0] = byte_1805389C8;
  v44 = 4500;
  sub_1800B88D0((__int64)v46, v4, 4);
  v7 = sub_1800AE3B0(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)a1, v7);
  v8 = sub_1800AE3F0(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 8), v8);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 12), 2);
  v9 = sub_1800AE3D0(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3696), v9);
  v10 = a1 + 16;
  if ( a1 != -16 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(v10 + v11) != 0 );
    v12 = sub_1800AE5D0(*(_DWORD *)(a1 + 4));
    sub_1800B88D0((__int64)v46, v11, v12);
    for ( i = 0; i < (int)v11; sub_1800B88D0((__int64)v46, *(char *)(v10 + i++), 8) )
      ;
  }
  v14 = a1 + 80;
  if ( a1 != -80 )
  {
    v15 = -1;
    do
      ++v15;
    while ( *(_BYTE *)(v14 + v15) != 0 );
    v16 = sub_1800AE640(*(_DWORD *)(a1 + 4));
    sub_1800B88D0((__int64)v46, v15, v16);
    for ( j = 0; j < (int)v15; sub_1800B88D0((__int64)v46, *(char *)(v14 + j++), 8) )
      ;
  }
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3680), 8);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3684), 11);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 92), 5);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 96), 4);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 100), 14);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 104), 5);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 108), 4);
  v18 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 112) == 2500 )
  {
    v19 = sub_1800AEB00(v18);
    *(_DWORD *)(a1 + 112) = sub_1800B8840(v19);
  }
  else
  {
    *(_DWORD *)(a1 + 112) -= sub_1800AE320(v18);
  }
  v20 = sub_1800AEB00(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 112), v20);
  v21 = sub_1800AE8A0(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 116), v21);
  v22 = sub_1800AE7C0(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 120), v22);
  sscanf((const char *const)(a1 + 124), "%lx", &v45);
  sub_1800B88D0((__int64)v46, v45, 32);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 2272), 4);
  if ( *(int *)(a1 + 2272) > 0 )
    sub_18012E830(a1, v46);
  sub_18012E640(a1 + 2142, *(unsigned int *)(a1 + 3696), v46);
  v23 = sub_1800AE460(*(_DWORD *)(a1 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3556), v23);
  if ( *(int *)(a1 + 3556) > 0 )
    sub_18012E510(a1, v46);
  sub_18012E430(a1, v46);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3688), 14);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a1 + 3692), 14);
  sub_180113000(v46, v47, 0xAu);
  if ( (unsigned int)sub_180128850(v47, v49, (__int64)&v44, a3) != 0 )
    return 13;
  v24 = -1;
  do
    ++v24;
  while ( v49[v24] != 0 );
  if ( *(_DWORD *)a1 == 2 )
  {
    if ( (int)v24 >= 7500 )
      return 13;
  }
  else if ( (int)v24 >= 1420 )
  {
    return 13;
  }
  v26 = 0;
  do
  {
    v27 = v49[v26++];
    v47[v26 + 4511] = v27;
  }
  while ( v27 != 0 );
  v28 = -1;
  while ( v48[++v28] != 0 )
    ;
  v30 = (char *)sub_180025470((unsigned int)(v28 + 1));
  v31 = v30;
  if ( v30 == nullptr )
    return 2;
  sprintf(v30, "%s", v48);
  v32 = -1;
  do
    ++v32;
  while ( v31[v32] != 0 );
  v33 = sub_180025470((unsigned int)((int)v32 / 4 + 2 + v32));
  if ( v33 == nullptr )
  {
    free(v31);
    return 2;
  }
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = -1;
  do
    ++v37;
  while ( v31[v37] != 0 );
  if ( v37 != 0 )
  {
    v38 = v33;
    v39 = v31;
    do
    {
      if ( v35 == 4 )
      {
        *v38++ = 32;
        ++v36;
        v35 = 0;
      }
      ++v38;
      ++v36;
      *(v38 - 1) = *v39;
      ++v35;
      ++v34;
      ++v39;
      v40 = -1;
      do
        ++v40;
      while ( v31[v40] != 0 );
    }
    while ( v34 < v40 );
  }
  v33[v36] = 0;
  free(v31);
  v41 = v33;
  v42 = a2 - (_QWORD)v33;
  do
  {
    v43 = *v41++;
    v41[v42 - 1] = v43;
  }
  while ( v43 != 0 );
  free(v33);
  return 0;
}
