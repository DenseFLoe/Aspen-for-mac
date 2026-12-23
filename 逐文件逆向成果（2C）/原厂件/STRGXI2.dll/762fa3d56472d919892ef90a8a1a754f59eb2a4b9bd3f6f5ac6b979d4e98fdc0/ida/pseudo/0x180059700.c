int *__fastcall sub_180059700(__int64 *a1, int *a2)
{
  __int64 v2; // r12
  int v4; // r9d
  __int64 v5; // r10
  __int64 v6; // kr00_8
  int v7; // r12d
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // r14d
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // r8
  BOOL v14; // eax
  BOOL v15; // edx
  __int64 j; // rax
  BOOL v17; // eax
  _BOOL8 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rdx
  char *v21; // rax
  int v22; // edx
  __int64 v23; // r8
  BOOL v24; // eax
  BOOL v25; // edx
  int i; // ebx
  BOOL v27; // eax
  int v28; // r8d
  char *v29; // rdx
  __int64 v30; // rax
  int v32; // edx

  v2 = *a1;
  v4 = 0;
  v5 = 70;
  a2[8] = 0;
  v6 = v2 / 60;
  v7 = v2 % 60;
  v8 = v6 % 60;
  v9 = v6 / 60 / 24;
  v10 = v6 / 60 % 24;
  if ( v7 < 0 )
  {
    --v8;
    v7 += 60;
  }
  if ( v8 < 0 )
  {
    --v10;
    v8 += 60;
  }
  if ( v10 < 0 )
  {
    --v9;
    v10 += 24;
  }
  v11 = (v9 + 4) % 7 + ((v9 + 4) % 7 < 0 ? 7 : 0);
  if ( v9 >= 13879 )
  {
    v5 = 108;
    v9 -= 13879;
  }
  v12 = v9 / 146097;
  if ( v9 < 0 )
  {
    --v5;
    v22 = v12 + 1;
    if ( v22 != 0 )
    {
      v9 += -146097LL * v22;
      v5 += 400LL * v22;
    }
    v23 = v5 + 1900;
    v24 = v5 + 1900 == 400 * ((v5 + 1900) / 400)
       || ((((v23 >> 63) & 3) + (_BYTE)v23) & 3) == ((v23 >> 63) & 3) && v23 != 100 * (v23 / 100);
    v25 = v24;
    for ( i = dword_1803E35F0[v24]; v9 < -i; i = dword_1803E35F0[v27] )
    {
      --v23;
      --v5;
      v9 += i;
      v27 = v23 == 400 * (v23 / 400)
         || ((((v23 >> 63) & 3) + (_BYTE)v23) & 3) == ((v23 >> 63) & 3) && v23 != 100 * (v23 / 100);
      v25 = v27;
    }
    v4 = 11;
    v19 = 12LL * v25;
    if ( v9 < -*((_DWORD *)&unk_1803E3530 + 12 * v25 + 11) )
    {
      v28 = *((_DWORD *)&unk_1803E3530 + 12 * v25 + 11);
      v29 = (char *)&unk_1803E355C + 48 * v25;
      do
      {
        v30 = v28;
        v28 = *((_DWORD *)v29 - 1);
        v29 -= 4;
        v9 += v30;
        --v4;
      }
      while ( v9 < -v28 );
    }
    LODWORD(v9) = *((_DWORD *)&unk_1803E3530 + v19 + v4) + v9;
  }
  else
  {
    if ( (_DWORD)v12 != 0 )
    {
      v9 += -146097LL * (int)v12;
      v5 += 400LL * (int)v12;
    }
    v13 = v5 + 1900;
    v14 = v5 + 1900 == 400 * ((v5 + 1900) / 400)
       || ((((v13 >> 63) & 3) + (_BYTE)v13) & 3) == ((v13 >> 63) & 3) && v13 != 100 * (v13 / 100);
    v15 = v14;
    for ( j = dword_1803E35F0[v14]; v9 >= j; j = dword_1803E35F0[v17] )
    {
      v9 -= j;
      ++v13;
      ++v5;
      v17 = v13 == 400 * (v13 / 400)
         || ((((v13 >> 63) & 3) + (_BYTE)v13) & 3) == ((v13 >> 63) & 3) && v13 != 100 * (v13 / 100);
      v15 = v17;
    }
    v18 = v15;
    v19 = 12LL * v15;
    if ( v9 >= *((int *)&unk_1803E3530 + 12 * v15) )
    {
      v20 = *((int *)&unk_1803E3530 + 12 * v15);
      v21 = (char *)&unk_1803E3530 + 48 * v18;
      do
      {
        v9 -= v20;
        v20 = *((int *)v21 + 1);
        v21 += 4;
        ++v4;
      }
      while ( v9 >= v20 );
    }
  }
  a2[5] = v5;
  if ( (int)v5 == v5 )
  {
    a2[3] = v9 + 1;
    v32 = dword_1803E3590[v19 + v4];
    *a2 = v7;
    a2[1] = v8;
    a2[2] = v10;
    a2[4] = v4;
    a2[6] = v11;
    a2[7] = v9 + v32;
    return a2;
  }
  else
  {
    *errno() = 132;
    return nullptr;
  }
}
