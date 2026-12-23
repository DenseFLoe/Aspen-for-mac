__int64 __fastcall sub_180107FB0(int *a1, void *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ecx
  int v6; // r15d
  __int64 v7; // r13
  void **v8; // rdi
  __int64 i; // rsi
  void *v10; // rax
  unsigned int *v11; // rbx
  int v12; // edi
  char *v13; // r14
  void **v14; // rsi
  __int64 v15; // r12
  char *v16; // rdx
  __int128 *v17; // rdx
  __int128 *v18; // rcx
  __int64 j; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int64 v29; // rax
  _OWORD *v30; // rbx
  __int64 v31; // r14
  _OWORD *v32; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rcx
  int v44; // [rsp+30h] [rbp-D0h] BYREF
  char v45[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v46; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v47; // [rsp+40h] [rbp-C0h]
  char v48[8]; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  void *v50; // [rsp+58h] [rbp-A8h]
  int *v51; // [rsp+60h] [rbp-A0h]
  void *Block[3]; // [rsp+68h] [rbp-98h] BYREF
  __int128 Src[979]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v54[15664]; // [rsp+3DB0h] [rbp+3CB0h] BYREF

  v51 = a1;
  v5 = *a1;
  v47 = a4;
  *(_QWORD *)v48 = a3;
  v50 = a2;
  v49 = 0;
  v44 = 0;
  *(_DWORD *)v45 = 0;
  v6 = 0;
  v7 = sub_1800959D0(v5);
  sub_1800929C0((__int64)Src);
  sub_1800929C0((__int64)v54);
  v8 = Block;
  for ( i = 3; i != 0; --i )
  {
    v10 = malloc(0x410u);
    *v8 = v10;
    memset(v10, 0, 0x410u);
    ++v8;
  }
  sub_180096060(a1, (__int64 *)Block);
  v11 = (unsigned int *)v51;
  v12 = 0;
  v13 = *(char **)v48;
  v14 = Block;
  v15 = 122;
  do
  {
    v16 = (char *)*v14;
    if ( *v14 == nullptr || *v16 == 0 )
      break;
    if ( (unsigned int)sub_180107CB0(v11, v16, v13, &v44, (int *)v45, (__int64)Src) != 0 )
    {
      sub_180081F10(v7, (__int64)&off_1804AAC00, 802, 1);
    }
    else if ( v44 == 897 && LODWORD(Src[0]) != -1 && DWORD1(Src[0]) != 0 )
    {
      if ( v6 != 0 )
      {
        sub_180093910(v11, (__int64)v54, Src, &v46);
        if ( v46 == 0 )
          sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 1, v13);
      }
      else
      {
        v17 = Src;
        v18 = (__int128 *)v54;
        if ( (((unsigned __int8)v54 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v54, Src, 0x3D28u);
          v6 = 1;
        }
        else
        {
          for ( j = 122; j != 0; --j )
          {
            v20 = *v17;
            v21 = v17[1];
            v18 += 8;
            v17 += 8;
            *(v18 - 8) = v20;
            v22 = *(v17 - 6);
            *(v18 - 7) = v21;
            v23 = *(v17 - 5);
            *(v18 - 6) = v22;
            v24 = *(v17 - 4);
            *(v18 - 5) = v23;
            v25 = *(v17 - 3);
            *(v18 - 4) = v24;
            v26 = *(v17 - 2);
            *(v18 - 3) = v25;
            v27 = *(v17 - 1);
            *(v18 - 2) = v26;
            *(v18 - 1) = v27;
          }
          v28 = v17[1];
          v29 = *((_QWORD *)v17 + 4);
          v6 = 1;
          *v18 = *v17;
          v18[1] = v28;
          *((_QWORD *)v18 + 4) = v29;
        }
      }
    }
    ++v12;
    ++v14;
  }
  while ( v12 < 3 );
  v30 = v50;
  v31 = v49;
  do
    free(Block[v31++]);
  while ( v31 < 3 );
  if ( v6 == 1 )
  {
    *v47 = 897;
    v32 = v54;
    if ( (((unsigned __int8)v30 | (unsigned __int8)v54) & 0xF) != 0 )
    {
      memmove(v30, v54, 0x3D28u);
      return 0;
    }
    else
    {
      do
      {
        v33 = *v32;
        v34 = v32[1];
        v30 += 8;
        v32 += 8;
        *(v30 - 8) = v33;
        v35 = *(v32 - 6);
        *(v30 - 7) = v34;
        v36 = *(v32 - 5);
        *(v30 - 6) = v35;
        v37 = *(v32 - 4);
        *(v30 - 5) = v36;
        v38 = *(v32 - 3);
        *(v30 - 4) = v37;
        v39 = *(v32 - 2);
        *(v30 - 3) = v38;
        v40 = *(v32 - 1);
        *(v30 - 2) = v39;
        *(v30 - 1) = v40;
        --v15;
      }
      while ( v15 != 0 );
      v41 = v32[1];
      v42 = *((_QWORD *)v32 + 4);
      *v30 = *v32;
      v30[1] = v41;
      *((_QWORD *)v30 + 4) = v42;
      return 0;
    }
  }
  else
  {
    *v47 = 802;
    sub_180081F10(v7, (__int64)&off_1804AAC00, 802, 2);
    return 802;
  }
}
