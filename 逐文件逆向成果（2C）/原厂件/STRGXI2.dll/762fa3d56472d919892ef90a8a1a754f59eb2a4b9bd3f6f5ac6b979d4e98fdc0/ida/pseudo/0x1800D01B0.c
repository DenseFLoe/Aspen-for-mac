__int64 __fastcall sub_1800D01B0(unsigned int a1, __int64 a2, _QWORD *a3)
{
  int v4; // edx
  int v7; // eax
  int v8; // eax
  BOOL v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  __int64 i; // rbx
  __int64 v13; // rsi
  int v14; // eax
  __int64 j; // rbx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  signed int v23; // ecx
  int v24; // ebx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  char *v34; // rax
  char *v35; // rbx
  __int64 v36; // rcx
  _BYTE *v37; // rdi
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // r8d
  __int64 v41; // rax
  _BYTE *v42; // rdx
  char *v43; // r10
  unsigned __int64 v44; // rax
  char ArgList[16]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v46[4504]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v47[4512]; // [rsp+2360h] [rbp+2260h] BYREF
  char v48[7504]; // [rsp+3500h] [rbp+3400h] BYREF
  _BYTE v49[4512]; // [rsp+5250h] [rbp+5150h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  v46[0] = word_1804A7E4C;
  v47[0] = byte_180532FA8;
  *(_DWORD *)ArgList = 4500;
  sub_1800B88D0((__int64)v46, v4, 4);
  v7 = sub_1800AE3B0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)a2, v7);
  v8 = sub_1800AE3F0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 8), v8);
  v9 = sub_1800AE3D0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 4324), v9);
  v10 = -1;
  do
    ++v10;
  while ( *(_BYTE *)(a2 + v10 + 12) != 0 );
  v11 = sub_1800AE5D0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, v10, v11);
  for ( i = 0; i < (int)v10; sub_1800B88D0((__int64)v46, *(char *)(a2 + i++ + 12), 8) )
    ;
  v13 = -1;
  do
    ++v13;
  while ( *(_BYTE *)(a2 + v13 + 212) != 0 );
  v14 = sub_1800AE640(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, v13, v14);
  for ( j = 0; j < (int)v13; sub_1800B88D0((__int64)v46, *(char *)(a2 + j++ + 212), 8) )
    ;
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 724), 5);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 728), 4);
  v16 = sub_1800AE320(*(_DWORD *)(a2 + 4));
  v17 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a2 + 732) -= v16;
  v18 = sub_1800AEA80(v17);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 732), v18);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 736), 5);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 740), 4);
  v19 = *(_DWORD *)(a2 + 4);
  if ( *(_DWORD *)(a2 + 744) == 2500 )
  {
    v20 = sub_1800AEB00(v19);
    *(_DWORD *)(a2 + 744) = sub_1800B8840(v20);
  }
  else
  {
    *(_DWORD *)(a2 + 744) -= sub_1800AE320(v19);
  }
  v21 = sub_1800AEB00(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 744), v21);
  v22 = sub_1800AE8A0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 748), v22);
  v23 = *(_DWORD *)(a2 + 4);
  v24 = *(_DWORD *)(a2 + 752);
  if ( v23 >= 13 )
    v24 = *(_DWORD *)(a2 + 752) & 0xFFF;
  v25 = sub_1800AE7F0(v23);
  sub_1800B88D0((__int64)v46, v24, v25);
  sscanf((const char *const)(a2 + 756), "%lx", &ArgList[4]);
  sub_1800B88D0((__int64)v46, *(int *)&ArgList[4], 32);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 2776), 4);
  if ( *(int *)(a2 + 2776) > 0 )
    sub_1800CF2D0(a1, a2, (__int64)v46);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 4060), 16);
  if ( *(_DWORD *)a2 == 2 )
    sub_1800D0860(a1, a2, v46);
  else
    sub_1800CF0F0(a1, a2, (__int64)v46);
  v26 = sub_1800AE460(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 4192), v26);
  if ( *(int *)(a2 + 4192) > 0 )
    sub_1800D0730(a1, a2, v46);
  sub_1800B88D0((__int64)v46, *(_DWORD *)(a2 + 4316), 2);
  v27 = sub_1800AE960(*(_DWORD *)(a2 + 4), *(_DWORD *)(a2 + 4316));
  v28 = sub_1800AE9A0(*(_DWORD *)(a2 + 4));
  sub_1800B88D0((__int64)v46, (*(_DWORD *)(a2 + 4320) + (int)v27 / 2) / v27, v28);
  sub_1800CEE20(a1, a2, (__int64)v46);
  if ( *(int *)(a2 + 4) >= 13 )
    sub_1800B88D0((__int64)v46, (*(int *)(a2 + 752) >> 12) & 0xF, 4);
  sub_180113000(v46, v47, 10);
  if ( (unsigned int)((__int64 (__fastcall *)(_BYTE *, _BYTE *, char *, _QWORD))sub_180128850)(v47, v49, ArgList, 0) != 0 )
  {
    v29 = sub_1800AA550(a1);
    sub_180081F10(v29, (__int64)&off_18049F1E0, 20, 2, *(_QWORD *)ArgList);
    return 20;
  }
  if ( (unsigned int)sub_1801307D0(v49, v48, 7500) != 0 )
  {
    v31 = sub_1800AA550(a1);
    sub_180081F10(v31, (__int64)&off_18049F1E0, 36, 2, *(_QWORD *)ArgList);
    return 36;
  }
  v32 = -1;
  while ( v48[++v32] != 0 )
    ;
  v34 = (char *)sub_180025470((unsigned int)(v32 + 1));
  v35 = v34;
  if ( v34 == nullptr )
    goto LABEL_34;
  sprintf(v34, "%s", v48);
  v36 = -1;
  do
    ++v36;
  while ( v35[v36] != 0 );
  v37 = sub_180025470((unsigned int)((int)v36 / 4 + 2 + v36));
  if ( v37 == nullptr )
  {
    free(v35);
LABEL_34:
    *a3 = 0;
    return 3355447303LL;
  }
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = -1;
  do
    ++v41;
  while ( v35[v41] != 0 );
  if ( v41 != 0 )
  {
    v42 = v37;
    v43 = v35;
    do
    {
      if ( v39 == 4 )
      {
        *v42++ = 32;
        ++v40;
        v39 = 0;
      }
      ++v42;
      ++v40;
      *(v42 - 1) = *v43;
      ++v39;
      ++v38;
      ++v43;
      v44 = -1;
      do
        ++v44;
      while ( v35[v44] != 0 );
    }
    while ( v38 < v44 );
  }
  v37[v40] = 0;
  free(v35);
  *a3 = v37;
  return 0;
}
