__int64 __fastcall sub_18008F560(int *a1, char *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ebp
  _BYTE *v13; // rdx
  char *v14; // rcx
  __int64 v15; // r14
  char v16; // al
  char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdi
  char v20; // al
  char *v21; // rdx
  char *v22; // rcx
  char *v23; // r8
  char v24; // al
  char *v25; // rcx
  char v26; // al
  _BYTE *v27; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 == nullptr || a5 == 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  v11 = sub_180106360(v9, (__int64)&v28);
  v12 = v11;
  if ( v11 != 0 )
  {
    sub_180081F10(v10, (__int64)&off_1804ABC30, v11, 2);
    return v12;
  }
  if ( (unsigned int)sub_1800D09D0(v10, 0, *(_QWORD *)(v28 + 96)) != 0 )
  {
    sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  if ( (unsigned int)sub_1800D0BF0(v10, 0, *(_QWORD *)(v28 + 96), &v27) == 0 )
  {
    v13 = v27;
    v14 = v27;
    v15 = a3 - (_QWORD)v27;
    do
    {
      v16 = *v14++;
      v14[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    v17 = v13 + 61;
    v18 = -1;
    do
      ++v18;
    while ( v17[v18] != 0 );
    if ( (int)v18 <= a5 )
    {
      v19 = a4 - (_QWORD)v17;
      do
      {
        v20 = *v17++;
        v17[v19 - 1] = v20;
      }
      while ( v20 != 0 );
      v21 = (char *)v28;
      v22 = (char *)v28;
      v23 = &a2[-v28];
      do
      {
        v24 = *v22++;
        v22[(_QWORD)v23 - 1] = v24;
      }
      while ( v24 != 0 );
      v25 = v21 + 72;
      do
      {
        v26 = *v25++;
        v25[a2 - v21 - 1] = v26;
      }
      while ( v26 != 0 );
      *((_DWORD *)a2 + 24) = *((_DWORD *)v21 + 27);
      *((_DWORD *)a2 + 26) = *((_DWORD *)v21 + 28);
      *((_DWORD *)a2 + 25) = *((_DWORD *)v21 + 26);
      *((_DWORD *)a2 + 27) = *((_DWORD *)v21 + 29);
      return 0;
    }
  }
  sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
  return 11;
}
