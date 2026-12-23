__int64 __fastcall sub_1801B50A0(int *a1, char *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ebp
  int v13; // eax
  int v14; // ecx
  _BYTE *v15; // rdx
  char *v16; // rcx
  __int64 v17; // r14
  char v18; // al
  char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  char v22; // al
  char *v23; // rdx
  char *v24; // rcx
  char *v25; // r8
  char v26; // al
  char *v27; // rcx
  char v28; // al
  char ArgList; // [rsp+20h] [rbp-38h]
  char ArgLista; // [rsp+20h] [rbp-38h]
  _BYTE *v31; // [rsp+30h] [rbp-28h] BYREF
  __int64 v32; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && a5 != 0 )
  {
    v11 = sub_1801F8640(v9, (__int64)&v32);
    v12 = v11;
    if ( v11 != 0 )
    {
      sub_1801EBB00(v10, (int)&off_1804E4690, v11, 2, ArgLista);
      return v12;
    }
    v13 = sub_1801B0800(v10, 0, *(_QWORD *)(v32 + 104));
    v14 = v10;
    if ( v13 != 0 )
      goto LABEL_10;
    if ( (unsigned int)sub_1801B0A20(v10, 0, *(_QWORD *)(v32 + 104), &v31) != 0 )
      goto LABEL_17;
    v15 = v31;
    v16 = v31;
    v17 = a3 - (_QWORD)v31;
    do
    {
      v18 = *v16++;
      v16[v17 - 1] = v18;
    }
    while ( v18 != 0 );
    v19 = v15 + 61;
    v20 = -1;
    do
      ++v20;
    while ( v19[v20] != 0 );
    if ( (int)v20 > a5 )
    {
LABEL_17:
      v14 = v10;
LABEL_10:
      sub_1801EBB00(v14, (int)&off_1804E4690, 11, 2, ArgLista);
      return 11;
    }
    v21 = a4 - (_QWORD)v19;
    do
    {
      v22 = *v19++;
      v19[v21 - 1] = v22;
    }
    while ( v22 != 0 );
    v23 = (char *)v32;
    v24 = (char *)v32;
    v25 = &a2[-v32];
    do
    {
      v26 = *v24++;
      v24[(_QWORD)v25 - 1] = v26;
    }
    while ( v26 != 0 );
    v27 = v23 + 77;
    do
    {
      v28 = *v27++;
      v27[a2 - v23 - 1] = v28;
    }
    while ( v28 != 0 );
    *((_DWORD *)a2 + 25) = *((_DWORD *)v23 + 29);
    *((_DWORD *)a2 + 27) = *((_DWORD *)v23 + 30);
    *((_DWORD *)a2 + 26) = *((_DWORD *)v23 + 28);
    *((_DWORD *)a2 + 28) = *((_DWORD *)v23 + 31);
    return 0;
  }
  else
  {
    sub_1801EBB00(v9, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
