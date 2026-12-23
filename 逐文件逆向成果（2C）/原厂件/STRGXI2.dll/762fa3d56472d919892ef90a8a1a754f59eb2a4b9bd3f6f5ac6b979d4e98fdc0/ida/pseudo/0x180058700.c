_QWORD *__fastcall sub_180058700(__int64 a1, int a2, __int64 a3, int a4, _BYTE *a5, int a6, int a7, _BYTE *a8)
{
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rax
  bool v16; // zf
  void *v17; // rax
  void *v18; // rbp
  __int64 v19; // r8
  __int64 v20; // rax
  void *v21; // rax
  void *v22; // rbp
  void *v24; // rcx
  void *v25; // rcx

  v12 = sub_180025470(0x40u);
  v13 = v12;
  if ( v12 == nullptr )
  {
LABEL_17:
    sub_180025630(4u, off_180498B08[0], 1107, (const char *)0x12);
    return nullptr;
  }
  v12[1] = 0;
  v12[3] = 0;
  v12[4] = 0;
  v12[5] = 0;
  v12[6] = 0;
  v12[7] = 0;
  *v12 = a1;
  *((_DWORD *)v12 + 6) = a4;
  v14 = -1;
  v12[2] = a3;
  v15 = -1;
  *((_DWORD *)v13 + 2) = a2;
  *((_DWORD *)v13 + 3) = 0;
  do
    v16 = a5[++v15] == 0;
  while ( !v16 );
  v17 = sub_180025470((unsigned int)(v15 + 1));
  v18 = v17;
  if ( v17 != nullptr )
  {
    v19 = -1;
    do
      ++v19;
    while ( a5[v19] != 0 );
    sub_18002F740(v17, a5, v19 + 1);
    *((_DWORD *)v13 + 10) = a6;
    v13[4] = v18;
    *((_DWORD *)v13 + 11) = a7;
    v20 = -1;
    do
      v16 = a8[++v20] == 0;
    while ( !v16 );
    v21 = sub_180025470((unsigned int)(v20 + 1));
    v22 = v21;
    if ( v21 != nullptr )
    {
      do
        v16 = a8[++v14] == 0;
      while ( !v16 );
      sub_18002F740(v21, a8, v14 + 1);
      v13[6] = v22;
      v13[7] = 0;
      return v13;
    }
  }
  v24 = (void *)v13[4];
  if ( v24 != nullptr )
  {
    free(v24);
    v13[4] = 0;
  }
  v25 = (void *)v13[6];
  if ( v25 != nullptr )
  {
    free(v25);
    v13[6] = 0;
  }
  free(v13);
  goto LABEL_17;
}
