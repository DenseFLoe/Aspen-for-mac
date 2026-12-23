__int64 __fastcall sub_180217090(unsigned int a1, void **a2, _DWORD *a3, char *a4)
{
  void **v6; // rbx
  int v8; // eax
  int v9; // ebp
  void **v10; // r14
  _DWORD *v11; // rsi
  void *v12; // rdx
  int v13; // ebp
  int v14; // r14d
  _DWORD *v15; // rsi
  _OWORD *v16; // rdx
  _DWORD *v17; // rax
  __int64 i; // rcx
  __int128 v19; // xmm0
  int v20; // edx
  __int64 v21; // rcx
  int v22; // eax
  _DWORD *v23; // rcx

  v6 = a2;
  if ( a3 == nullptr )
    return 1;
  if ( a2 == nullptr )
    return 1;
  if ( a4 == nullptr )
    return 1;
  if ( a3[1193] != 1 )
    return 1;
  v8 = a3[1192];
  if ( v8 > 63 )
    return 1;
  v9 = 0;
  if ( v8 > 0 )
  {
    v10 = a2;
    do
    {
      v11 = *v10;
      if ( *v10 != nullptr )
      {
        v12 = *v10;
        v11[1189] = dword_180560424;
        sub_180217320(a1, v12);
        v11[1188] = sub_180222870();
      }
      ++v9;
      ++v10;
    }
    while ( v9 < a3[1192] );
  }
  v13 = 0;
  v14 = 0;
  if ( (int)a3[1192] > 0 )
  {
    v15 = a3 + 426;
    do
    {
      if ( *v15 != 0 )
      {
        v16 = *v6;
        v17 = a3;
        if ( (((unsigned __int8)*v6 | (unsigned __int8)a3) & 0xF) != 0 )
        {
          memmove(*v6, a3, 0x18E8u);
        }
        else
        {
          for ( i = 49; i != 0; --i )
          {
            v19 = *(_OWORD *)v17;
            v16 += 8;
            v17 += 32;
            *(v16 - 8) = v19;
            *(v16 - 7) = *((_OWORD *)v17 - 7);
            *(v16 - 6) = *((_OWORD *)v17 - 6);
            *(v16 - 5) = *((_OWORD *)v17 - 5);
            *(v16 - 4) = *((_OWORD *)v17 - 4);
            *(v16 - 3) = *((_OWORD *)v17 - 3);
            *(v16 - 2) = *((_OWORD *)v17 - 2);
            *(v16 - 1) = *((_OWORD *)v17 - 1);
          }
          *v16 = *(_OWORD *)v17;
          v16[1] = *((_OWORD *)v17 + 1);
          v16[2] = *((_OWORD *)v17 + 2);
          v16[3] = *((_OWORD *)v17 + 3);
          v16[4] = *((_OWORD *)v17 + 4);
          v16[5] = *((_OWORD *)v17 + 5);
          *((_QWORD *)v16 + 12) = *((_QWORD *)v17 + 12);
        }
        v20 = 1;
        *((_DWORD *)*v6 + 1193) = 0;
        *((_DWORD *)*v6 + 426) = *v15;
        if ( (int)a3[1192] > 1 )
        {
          v21 = 1708;
          do
          {
            ++v20;
            v21 += 4;
            *(_DWORD *)((char *)*v6 + v21 - 4) = 0;
          }
          while ( v20 < a3[1192] );
        }
        *((_DWORD *)*v6 + 1192) = 1;
        if ( *a3 == 2 )
        {
          v22 = atoi((const char *)a3 + 148);
          snprintf((char *const)*v6 + 148, 0x200u, "%02d", v22 + v13);
          *((_BYTE *)*v6 + 660) = 0;
        }
        v23 = *v6;
        ++v14;
        ++v6;
        v23[489] = v23[426];
      }
      ++v13;
      ++v15;
    }
    while ( v13 < a3[1192] );
  }
  snprintf(a4, 9u, "%d", v14);
  a4[9] = 0;
  return 0;
}
