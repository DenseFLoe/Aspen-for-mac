__int64 __fastcall sub_1801FA890(int a1)
{
  _OWORD *v1; // rcx
  _OWORD *v2; // rdx
  __int64 k; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int64 v13; // rax
  _DWORD *v14; // rdi
  __int64 m; // rcx
  __int64 result; // rax
  DWORD CurrentProcessId_2; // eax
  int v18; // edi
  __int64 v19; // rsi
  unsigned int v20; // ebp
  unsigned int v21; // ebp
  unsigned int v22; // ebp
  __int64 v23; // rdi
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rdi
  void *v28; // rcx
  void *v29; // rcx
  char *v30; // rdi
  void *v31; // rcx
  void **v32; // rdi
  __int64 i; // rbp
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  _OWORD *v37; // rcx
  _OWORD *v38; // rbx
  __int64 j; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rax

  if ( a1 == 0 )
  {
    if ( dword_18055EFE0 != 0 )
    {
      v32 = (void **)&unk_1804DE8D8;
      for ( i = 11; i != 0; --i )
      {
        v34 = *(v32 - 12);
        if ( v34 != nullptr )
        {
          free(v34);
          *(v32 - 12) = nullptr;
        }
        if ( *v32 != nullptr )
        {
          free(*v32);
          *v32 = nullptr;
        }
        v35 = v32[12];
        if ( v35 != nullptr )
        {
          free(v35);
          v32[12] = nullptr;
        }
        v36 = v32[24];
        if ( v36 != nullptr )
        {
          free(v36);
          v32[24] = nullptr;
        }
        ++v32;
      }
      v37 = &unk_18055EFF0;
      v38 = &unk_1804DE780;
      if ( (((unsigned __int8)&unk_1804DE780 | (unsigned __int8)&unk_18055EFF0) & 0xF) != 0 )
      {
        memmove(&unk_1804DE780, &unk_18055EFF0, 0x2A8u);
      }
      else
      {
        for ( j = 5; j != 0; --j )
        {
          v40 = *v37;
          v41 = v37[1];
          v38 += 8;
          v37 += 8;
          *(v38 - 8) = v40;
          v42 = *(v37 - 6);
          *(v38 - 7) = v41;
          v43 = *(v37 - 5);
          *(v38 - 6) = v42;
          v44 = *(v37 - 4);
          *(v38 - 5) = v43;
          v45 = *(v37 - 3);
          *(v38 - 4) = v44;
          v46 = *(v37 - 2);
          *(v38 - 3) = v45;
          v47 = *(v37 - 1);
          *(v38 - 2) = v46;
          *(v38 - 1) = v47;
        }
        v48 = v37[1];
        v49 = *((_QWORD *)v37 + 4);
        *v38 = *v37;
        v38[1] = v48;
        *((_QWORD *)v38 + 4) = v49;
      }
      if ( qword_18055EFD8 != nullptr )
        free(qword_18055EFD8);
      qword_18055EFD8 = nullptr;
      sub_1801F9F70();
      dword_18055EFE0 = 0;
    }
    return 0;
  }
  if ( dword_18055EFE0 != 0 )
    return 0;
  v1 = &unk_18055EFF0;
  v2 = &unk_1804DE780;
  if ( (((unsigned __int8)&unk_18055EFF0 | (unsigned __int8)&unk_1804DE780) & 0xF) != 0 )
  {
    memmove(&unk_18055EFF0, &unk_1804DE780, 0x2A8u);
  }
  else
  {
    for ( k = 5; k != 0; --k )
    {
      v4 = *v2;
      v5 = v2[1];
      v1 += 8;
      v2 += 8;
      *(v1 - 8) = v4;
      v6 = *(v2 - 6);
      *(v1 - 7) = v5;
      v7 = *(v2 - 5);
      *(v1 - 6) = v6;
      v8 = *(v2 - 4);
      *(v1 - 5) = v7;
      v9 = *(v2 - 3);
      *(v1 - 4) = v8;
      v10 = *(v2 - 2);
      *(v1 - 3) = v9;
      v11 = *(v2 - 1);
      *(v1 - 2) = v10;
      *(v1 - 1) = v11;
    }
    v12 = v2[1];
    v13 = *((_QWORD *)v2 + 4);
    *v1 = *v2;
    v1[1] = v12;
    *((_QWORD *)v1 + 4) = v13;
  }
  v14 = &unk_1804DE9FC;
  for ( m = 11; m != 0; --m )
    *v14++ = 0;
  qword_18055EFD8 = sub_18019E280(0x15u);
  if ( qword_18055EFD8 == nullptr )
    return 3509;
  CurrentProcessId_2 = j_GetCurrentProcessId_2();
  result = sub_1801FA240(0, 0, CurrentProcessId_2, (char *)qword_18055EFD8, 19);
  if ( (_DWORD)result == 0 )
  {
    v18 = 1;
    while ( 1 )
    {
      v19 = 8LL * v18;
      result = sub_1801F9E50((const char **)((char *)&unk_1804DE870 + v19));
      if ( (_DWORD)result != 0 )
        break;
      v20 = sub_1801F9E50((const char **)((char *)&unk_1804DE8D0 + v19));
      if ( v20 != 0 )
      {
        v30 = (char *)&unk_1804DE780 + 8 * v18;
        v31 = *((void **)v30 + 30);
        if ( v31 != nullptr )
        {
          free(v31);
          *((_QWORD *)v30 + 30) = 0;
        }
        return v20;
      }
      v21 = sub_1801F9E50((const char **)((char *)&unk_1804DE930 + v19));
      if ( v21 != 0 )
      {
        v27 = 8LL * v18;
        v28 = *(void **)((char *)&unk_1804DE780 + v27 + 240);
        if ( v28 != nullptr )
        {
          free(v28);
          *(_QWORD *)((char *)&unk_1804DE780 + v27 + 240) = 0;
        }
        v29 = *(void **)((char *)&unk_1804DE780 + v27 + 336);
        if ( v29 != nullptr )
        {
          free(v29);
          *(_QWORD *)((char *)&unk_1804DE780 + v27 + 336) = 0;
        }
        return v21;
      }
      v22 = sub_1801F9E50((const char **)((char *)&unk_1804DE990 + v19));
      if ( v22 != 0 )
      {
        v23 = 8LL * v18;
        v24 = *(void **)((char *)&unk_1804DE780 + v23 + 240);
        if ( v24 != nullptr )
        {
          free(v24);
          *(_QWORD *)((char *)&unk_1804DE780 + v23 + 240) = 0;
        }
        v25 = *(void **)((char *)&unk_1804DE780 + v23 + 336);
        if ( v25 != nullptr )
        {
          free(v25);
          *(_QWORD *)((char *)&unk_1804DE780 + v23 + 336) = 0;
        }
        v26 = *(void **)((char *)&unk_1804DE780 + v23 + 432);
        if ( v26 != nullptr )
        {
          free(v26);
          *(_QWORD *)((char *)&unk_1804DE780 + v23 + 432) = 0;
        }
        return v22;
      }
      if ( ++v18 > 11 )
      {
        dword_18055EFE0 = 1;
        return 0;
      }
    }
  }
  return result;
}
