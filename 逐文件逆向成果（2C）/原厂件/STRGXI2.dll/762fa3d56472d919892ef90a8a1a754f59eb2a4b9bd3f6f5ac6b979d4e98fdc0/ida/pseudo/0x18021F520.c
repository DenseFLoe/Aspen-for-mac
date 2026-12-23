__int64 __fastcall sub_18021F520(int a1, int a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r13
  unsigned int v6; // eax
  int v9; // edi
  char *v11; // rax
  __int64 i; // rcx
  __int64 v13; // rdx
  char *v14; // r15
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // r8d
  unsigned __int8 *v19; // r9
  _DWORD *v20; // rdx
  int v21; // eax
  __int64 v22; // rbp
  _BYTE *v23; // rax
  unsigned __int64 v24; // rcx
  _BYTE *v25; // rax
  _QWORD v26[2]; // [rsp+20h] [rbp-478h] BYREF
  _BYTE v27[16]; // [rsp+30h] [rbp-468h] BYREF
  char v28[1024]; // [rsp+40h] [rbp-458h] BYREF

  v5 = a3;
  v26[0] = 0;
  v26[1] = 0;
  v6 = a3 - 1;
  v9 = 0;
  if ( v6 > 0x1192 || a4 == 0 || a5 < (int)v5 + 1 )
    return 4294967294LL;
  v11 = v28;
  for ( i = 16; i != 0; --i )
  {
    *(_QWORD *)v11 = 0;
    *((_QWORD *)v11 + 1) = 0;
    *((_QWORD *)v11 + 2) = 0;
    v11 += 64;
    *((_QWORD *)v11 - 5) = 0;
    *((_QWORD *)v11 - 4) = 0;
    *((_QWORD *)v11 - 3) = 0;
    *((_QWORD *)v11 - 2) = 0;
    *((_QWORD *)v11 - 1) = 0;
  }
  strcpy(v28, "newOkcireD");
  v13 = -1;
  do
    ++v13;
  while ( v28[v13] != 0 );
  if ( (unsigned __int64)(v13 + 16) < 0x400 )
    sprintf(&v28[v13], "%8X%8X", a1, a2);
  v14 = (char *)sub_18019E280((unsigned int)(v5 + 1));
  if ( v14 == nullptr )
    return 4294967294LL;
  v16 = 0;
  if ( (int)v5 <= 0 )
  {
LABEL_29:
    free(v14);
    *(_BYTE *)(v9 + a4) = 0;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      sub_18019E4B0(v28, aQ_1, 1024);
      v17 = -1;
      do
        ++v17;
      while ( v28[v17] != 0 );
      if ( (unsigned int)sub_1801AFD40(v28, v17, (__int64)v27, 16) != 0 )
        break;
      v18 = 0;
      v19 = v27;
      v20 = v26;
      do
      {
        v21 = *v19;
        ++v18;
        ++v19;
        *v20 = v21 + (*v20 << 8);
        if ( v18 % 4 == 0 )
          ++v20;
      }
      while ( v18 < 16 );
      v22 = 0;
      while ( v22 < 4 )
      {
        v23 = sub_1801AE460((char *)*((unsigned int *)v26 + v22), v14, v5);
        if ( v23 == nullptr )
          goto LABEL_30;
        v14[v5 - 1] = 0;
        v24 = -1;
        do
          ++v24;
        while ( v23[v24] != 0 );
        v25 = &v23[v24 > 6];
        do
        {
          if ( *v25 == 0 )
            break;
          *(_BYTE *)(v16 + a4) = *v25;
          ++v16;
          ++v9;
          ++v25;
        }
        while ( v16 < v5 );
        ++v22;
        if ( v16 >= v5 )
          goto LABEL_29;
      }
    }
LABEL_30:
    free(v14);
    return 4294967294LL;
  }
}
