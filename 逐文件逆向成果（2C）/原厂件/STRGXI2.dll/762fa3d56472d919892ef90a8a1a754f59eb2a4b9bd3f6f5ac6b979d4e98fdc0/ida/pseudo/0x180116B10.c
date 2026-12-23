__int64 __fastcall sub_180116B10(int a1)
{
  _QWORD *v1; // rcx
  __int128 *v2; // rdx
  __int64 k; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 result; // rax
  DWORD CurrentProcessId_0; // eax
  int v14; // esi
  __int64 v15; // rbp
  unsigned int v16; // r14d
  unsigned int v17; // r14d
  unsigned int v18; // ebp
  __int64 v19; // rsi
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rsi
  void *v24; // rcx
  void *v25; // rcx
  char *v26; // rbx
  void *v27; // rcx
  void **v28; // rbx
  __int64 i; // rsi
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int128 *v33; // rcx
  _QWORD *v34; // rbx
  __int64 j; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1

  if ( a1 == 0 )
  {
    if ( dword_1805349F0 != 0 )
    {
      v28 = (void **)&unk_1804A1EE8;
      for ( i = 8; i != 0; --i )
      {
        v30 = *(v28 - 9);
        if ( v30 != nullptr )
        {
          free(v30);
          *(v28 - 9) = nullptr;
        }
        if ( *v28 != nullptr )
        {
          free(*v28);
          *v28 = nullptr;
        }
        v31 = v28[9];
        if ( v31 != nullptr )
        {
          free(v31);
          v28[9] = nullptr;
        }
        v32 = v28[18];
        if ( v32 != nullptr )
        {
          free(v32);
          v28[18] = nullptr;
        }
        ++v28;
      }
      v33 = (__int128 *)&unk_180534A10;
      v34 = &unk_1804A1DE0;
      if ( (((unsigned __int8)&unk_1804A1DE0 | (unsigned __int8)&unk_180534A10) & 0xF) != 0 )
      {
        memmove(&unk_1804A1DE0, &unk_180534A10, 0x208u);
      }
      else
      {
        for ( j = 4; j != 0; --j )
        {
          v36 = *v33;
          v37 = v33[1];
          v34 += 16;
          v33 += 8;
          *((_OWORD *)v34 - 8) = v36;
          v38 = *(v33 - 6);
          *((_OWORD *)v34 - 7) = v37;
          v39 = *(v33 - 5);
          *((_OWORD *)v34 - 6) = v38;
          v40 = *(v33 - 4);
          *((_OWORD *)v34 - 5) = v39;
          v41 = *(v33 - 3);
          *((_OWORD *)v34 - 4) = v40;
          v42 = *(v33 - 2);
          *((_OWORD *)v34 - 3) = v41;
          v43 = *(v33 - 1);
          *((_OWORD *)v34 - 2) = v42;
          *((_OWORD *)v34 - 1) = v43;
        }
        *v34 = *(_QWORD *)v33;
      }
      if ( qword_180534A00 != nullptr )
        free(qword_180534A00);
      qword_180534A00 = nullptr;
      sub_1801161F0();
      dword_1805349F0 = 0;
    }
    return 0;
  }
  if ( dword_1805349F0 != 0 )
    return 0;
  v1 = &unk_180534A10;
  v2 = (__int128 *)&unk_1804A1DE0;
  if ( (((unsigned __int8)&unk_180534A10 | (unsigned __int8)&unk_1804A1DE0) & 0xF) != 0 )
  {
    memmove(&unk_180534A10, &unk_1804A1DE0, 0x208u);
  }
  else
  {
    for ( k = 4; k != 0; --k )
    {
      v4 = *v2;
      v5 = v2[1];
      v1 += 16;
      v2 += 8;
      *((_OWORD *)v1 - 8) = v4;
      v6 = *(v2 - 6);
      *((_OWORD *)v1 - 7) = v5;
      v7 = *(v2 - 5);
      *((_OWORD *)v1 - 6) = v6;
      v8 = *(v2 - 4);
      *((_OWORD *)v1 - 5) = v7;
      v9 = *(v2 - 3);
      *((_OWORD *)v1 - 4) = v8;
      v10 = *(v2 - 2);
      *((_OWORD *)v1 - 3) = v9;
      v11 = *(v2 - 1);
      *((_OWORD *)v1 - 2) = v10;
      *((_OWORD *)v1 - 1) = v11;
    }
    *v1 = *(_QWORD *)v2;
  }
  qword_1804A1FC4 = 0;
  qword_1804A1FCC = 0;
  qword_1804A1FD4 = 0;
  qword_1804A1FDC = 0;
  qword_180534A00 = sub_180025470(0x15u);
  if ( qword_180534A00 == nullptr )
    return 3509;
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1801164C0(0, 0, CurrentProcessId_0, (char *)qword_180534A00, 19);
  if ( (_DWORD)result == 0 )
  {
    v14 = 1;
    while ( 1 )
    {
      v15 = 8LL * v14;
      result = sub_1801160D0((const char **)((char *)&unk_1804A1E98 + v15));
      if ( (_DWORD)result != 0 )
        break;
      v16 = sub_1801160D0((const char **)((char *)&unk_1804A1EE0 + v15));
      if ( v16 != 0 )
      {
        v26 = (char *)&unk_1804A1DE0 + 8 * v14;
        v27 = *((void **)v26 + 23);
        if ( v27 != nullptr )
        {
          free(v27);
          *((_QWORD *)v26 + 23) = 0;
        }
        return v16;
      }
      v17 = sub_1801160D0((const char **)((char *)&unk_1804A1F28 + v15));
      if ( v17 != 0 )
      {
        v23 = 8LL * v14;
        v24 = *(void **)((char *)&unk_1804A1DE0 + v23 + 184);
        if ( v24 != nullptr )
        {
          free(v24);
          *(_QWORD *)((char *)&unk_1804A1DE0 + v23 + 184) = 0;
        }
        v25 = *(void **)((char *)&unk_1804A1DE0 + v23 + 256);
        if ( v25 != nullptr )
        {
          free(v25);
          *(_QWORD *)((char *)&unk_1804A1DE0 + v23 + 256) = 0;
        }
        return v17;
      }
      v18 = sub_1801160D0((const char **)((char *)&unk_1804A1F70 + v15));
      if ( v18 != 0 )
      {
        v19 = 8LL * v14;
        v20 = *(void **)((char *)&unk_1804A1DE0 + v19 + 184);
        if ( v20 != nullptr )
        {
          free(v20);
          *(_QWORD *)((char *)&unk_1804A1DE0 + v19 + 184) = 0;
        }
        v21 = *(void **)((char *)&unk_1804A1DE0 + v19 + 256);
        if ( v21 != nullptr )
        {
          free(v21);
          *(_QWORD *)((char *)&unk_1804A1DE0 + v19 + 256) = 0;
        }
        v22 = *(void **)((char *)&unk_1804A1DE0 + v19 + 328);
        if ( v22 != nullptr )
        {
          free(v22);
          *(_QWORD *)((char *)&unk_1804A1DE0 + v19 + 328) = 0;
        }
        return v18;
      }
      if ( ++v14 > 8 )
      {
        dword_1805349F0 = 1;
        return 0;
      }
    }
  }
  return result;
}
