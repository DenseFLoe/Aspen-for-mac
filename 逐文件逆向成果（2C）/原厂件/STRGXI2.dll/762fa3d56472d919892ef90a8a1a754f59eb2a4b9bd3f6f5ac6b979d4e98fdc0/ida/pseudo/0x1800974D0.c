__int64 __fastcall sub_1800974D0(int *a1, _OWORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ecx
  int v6; // r15d
  __int64 v7; // r13
  int v9; // esi
  void **v10; // rdi
  void *v11; // rax
  int v12; // esi
  _DWORD *Src; // rdi
  _OWORD *v14; // rbp
  void **v15; // rbx
  __int64 i; // rdi
  void **v17; // r14
  __int64 v18; // r12
  const CHAR *v19; // rdx
  _OWORD *v20; // rdx
  _DWORD *v21; // rax
  __int64 j; // rcx
  __int128 v23; // xmm0
  _OWORD *v24; // rbx
  _OWORD *v25; // rcx
  __int128 v26; // xmm0
  __int64 k; // rbx
  __int64 m; // rbx
  char v29[4]; // [rsp+30h] [rbp-78h] BYREF
  int v30; // [rsp+34h] [rbp-74h] BYREF
  int v31; // [rsp+38h] [rbp-70h] BYREF
  void *Block[5]; // [rsp+40h] [rbp-68h] BYREF

  v5 = *a1;
  *(_DWORD *)v29 = 0;
  v30 = 0;
  v6 = 0;
  v7 = sub_1800959D0(v5);
  if ( v7 == 0 )
    return 821;
  v9 = 0;
  v10 = Block;
  memset(Block, 0, 24);
  do
  {
    v11 = sub_180025470(0x410u);
    *v10 = v11;
    if ( v11 == nullptr )
      goto LABEL_9;
    memset(v11, 0, 0x410u);
    ++v9;
    ++v10;
  }
  while ( v9 < 3 );
  v12 = 0;
  Src = sub_180025470(0x3D28u);
  if ( Src == nullptr )
  {
LABEL_9:
    v15 = Block;
    for ( i = 3; i != 0; --i )
    {
      if ( *v15 != nullptr )
      {
        free(*v15);
        *v15 = nullptr;
      }
      ++v15;
    }
    return 818;
  }
  v14 = sub_180025470(0x3D28u);
  if ( v14 == nullptr )
  {
    free(Src);
    goto LABEL_9;
  }
  sub_1800929C0((__int64)Src);
  sub_1800929C0((__int64)v14);
  sub_180095F80(a1, (__int64 *)Block);
  v17 = Block;
  v18 = 122;
  do
  {
    v19 = (const CHAR *)*v17;
    if ( *v17 == nullptr || *v19 == 0 )
      break;
    if ( (unsigned int)sub_180096F10((unsigned int *)a1, v19, a3, &v30, v29, (char *)Src) != 0 )
    {
      sub_180081F10(v7, (__int64)&off_1804AAC00, 802, 1);
    }
    else if ( *(_DWORD *)v29 == 1 && *Src != -1 && Src[1] != 0 )
    {
      v20 = v14;
      if ( v6 != 0 )
      {
        sub_180093910((unsigned int *)a1, (__int64)v14, (__int128 *)Src, &v31);
        if ( v31 == 0 )
          sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 1, a3);
      }
      else
      {
        v21 = Src;
        if ( (((unsigned __int8)v14 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v14, Src, 0x3D28u);
          v6 = 1;
        }
        else
        {
          for ( j = 122; j != 0; --j )
          {
            v23 = *(_OWORD *)v21;
            v20 += 8;
            v21 += 32;
            *(v20 - 8) = v23;
            *(v20 - 7) = *((_OWORD *)v21 - 7);
            *(v20 - 6) = *((_OWORD *)v21 - 6);
            *(v20 - 5) = *((_OWORD *)v21 - 5);
            *(v20 - 4) = *((_OWORD *)v21 - 4);
            *(v20 - 3) = *((_OWORD *)v21 - 3);
            *(v20 - 2) = *((_OWORD *)v21 - 2);
            *(v20 - 1) = *((_OWORD *)v21 - 1);
          }
          v6 = 1;
          *v20 = *(_OWORD *)v21;
          v20[1] = *((_OWORD *)v21 + 1);
          *((_QWORD *)v20 + 4) = *((_QWORD *)v21 + 4);
        }
      }
    }
    ++v12;
    ++v17;
  }
  while ( v12 < 3 );
  v24 = a2;
  if ( v6 == 1 )
  {
    *a4 = 897;
    v25 = v14;
    if ( (((unsigned __int8)a2 | (unsigned __int8)v14) & 0xF) != 0 )
    {
      memmove(a2, v14, 0x3D28u);
    }
    else
    {
      do
      {
        v26 = *v25;
        v24 += 8;
        v25 += 8;
        *(v24 - 8) = v26;
        *(v24 - 7) = *(v25 - 7);
        *(v24 - 6) = *(v25 - 6);
        *(v24 - 5) = *(v25 - 5);
        *(v24 - 4) = *(v25 - 4);
        *(v24 - 3) = *(v25 - 3);
        *(v24 - 2) = *(v25 - 2);
        *(v24 - 1) = *(v25 - 1);
        --v18;
      }
      while ( v18 != 0 );
      *v24 = *v25;
      v24[1] = v25[1];
      *((_QWORD *)v24 + 4) = *((_QWORD *)v25 + 4);
    }
    free(Src);
    free(v14);
    for ( k = 0; k < 3; ++k )
    {
      free(Block[k]);
      Block[k] = nullptr;
    }
    return 0;
  }
  else
  {
    *a4 = 802;
    sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 1, a3);
    free(Src);
    free(v14);
    for ( m = 0; m < 3; ++m )
    {
      free(Block[m]);
      Block[m] = nullptr;
    }
    return 802;
  }
}
