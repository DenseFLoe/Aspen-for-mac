__int64 __fastcall sub_1800ADCE0(unsigned int a1, void **a2, _DWORD *a3, char *a4)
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
  _QWORD *v16; // rdx
  __int128 *v17; // rax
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
  if ( a3[1195] != 1 )
    return 1;
  v8 = a3[1194];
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
        v11[1191] = dword_18052EC88;
        sub_1800ADF40(a1, v12);
        v11[1190] = sub_180120860();
      }
      ++v9;
      ++v10;
    }
    while ( v9 < a3[1194] );
  }
  v13 = 0;
  v14 = 0;
  if ( (int)a3[1194] > 0 )
  {
    v15 = a3 + 426;
    do
    {
      if ( *v15 != 0 )
      {
        v16 = *v6;
        v17 = (__int128 *)a3;
        if ( (((unsigned __int8)*v6 | (unsigned __int8)a3) & 0xF) != 0 )
        {
          memmove(*v6, a3, 0x1488u);
        }
        else
        {
          for ( i = 41; i != 0; --i )
          {
            v19 = *v17;
            v16 += 16;
            v17 += 8;
            *((_OWORD *)v16 - 8) = v19;
            *((_OWORD *)v16 - 7) = *(v17 - 7);
            *((_OWORD *)v16 - 6) = *(v17 - 6);
            *((_OWORD *)v16 - 5) = *(v17 - 5);
            *((_OWORD *)v16 - 4) = *(v17 - 4);
            *((_OWORD *)v16 - 3) = *(v17 - 3);
            *((_OWORD *)v16 - 2) = *(v17 - 2);
            *((_OWORD *)v16 - 1) = *(v17 - 1);
          }
          *v16 = *(_QWORD *)v17;
        }
        v20 = 1;
        *((_DWORD *)*v6 + 1195) = 0;
        *((_DWORD *)*v6 + 426) = *v15;
        if ( (int)a3[1194] > 1 )
        {
          v21 = 1708;
          do
          {
            ++v20;
            v21 += 4;
            *(_DWORD *)((char *)*v6 + v21 - 4) = 0;
          }
          while ( v20 < a3[1194] );
        }
        *((_DWORD *)*v6 + 1194) = 1;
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
    while ( v13 < a3[1194] );
  }
  snprintf(a4, 9u, "%d", v14);
  a4[9] = 0;
  return 0;
}
