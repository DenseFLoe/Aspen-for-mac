__int64 __fastcall sub_1800661B0(int a1, __int64 a2)
{
  __int64 v3; // r12
  __int64 v4; // r11
  int v5; // edi
  int v7; // r15d
  int *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // eax
  char *v12; // rdx
  int v13; // esi
  _DWORD *i; // r14
  int v15; // r9d
  unsigned __int8 **v16; // r10
  __int64 v17; // r8
  unsigned __int8 *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  int v21; // edx
  unsigned __int8 *v22; // rax
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rbx
  void *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx

  v3 = a1;
  v4 = qword_1804FC650[v3];
  v5 = *(_DWORD *)(v4 + 11220);
  if ( a2 == 0 )
    return 1;
  v7 = 0;
  if ( v5 != 0 )
  {
    v13 = 0;
    if ( *(int *)(a2 + 11124) <= 0 )
      return 0;
    for ( i = (_DWORD *)(a2 + 23280); ; ++i )
    {
      v15 = 0;
      if ( v5 <= 0 )
      {
LABEL_22:
        if ( v5 >= 7 )
        {
          if ( v5 == 1007 )
            return 31;
          v26 = sub_180025470(0x11u);
          v27 = 8LL * (v5 - 7) + 15376;
          *(_QWORD *)(v27 + qword_1804FC650[v3]) = v26;
          if ( v26 == nullptr )
            return 26;
          sub_18002F740(*(void **)(v27 + qword_1804FC650[v3]), (_BYTE *)(17LL * v13 + a2 + 15156), 17);
          v25 = v5;
        }
        else
        {
          v25 = v5;
          sub_18002F740((void *)(17LL * v5 + v4 + 15252), (_BYTE *)(17LL * v13 + a2 + 15156), 17);
        }
        *(_DWORD *)(qword_1804FC650[v3] + 4 * v25 + 11224) = *(i - 3038);
        *(_DWORD *)(qword_1804FC650[v3] + 4 * v25 + 23376) = *i;
        v28 = *(_QWORD *)((char *)&unk_18056F5A0 + v3 * 8);
        if ( v28 != 0 )
        {
          *(_DWORD *)(v28 + 4 * v25 + 16) = *(i - 3038);
          *(_DWORD *)(*(_QWORD *)((char *)&unk_18056F5A0 + v3 * 8) + 4 * v25 + 4044) = *i;
        }
        ++*(_DWORD *)(qword_1804FC650[v3] + 11220LL);
      }
      else
      {
        v16 = (unsigned __int8 **)(v4 + 15320);
        while ( 1 )
        {
          v17 = 17LL * v13 + a2 + 15156;
          if ( v15 >= 7 )
          {
            v22 = *v16;
            v23 = v17 - (_QWORD)*v16;
            do
            {
              v24 = v22[v23];
              v21 = *v22 - v24;
              if ( v21 != 0 )
                break;
              ++v22;
            }
            while ( v24 != 0 );
          }
          else
          {
            v18 = (unsigned __int8 *)(17LL * v15 + v4 + 15252);
            v19 = v17 - (_QWORD)v18;
            do
            {
              v20 = v18[v19];
              v21 = *v18 - v20;
              if ( v21 != 0 )
                break;
              ++v18;
            }
            while ( v20 != 0 );
          }
          if ( v21 == 0 )
            break;
          ++v15;
          ++v16;
          if ( v15 >= v5 )
            goto LABEL_22;
        }
      }
      v4 = qword_1804FC650[v3];
      ++v13;
      v5 = *(_DWORD *)(v4 + 11220);
      if ( v13 >= *(_DWORD *)(a2 + 11124) )
        return 0;
    }
  }
  *(_DWORD *)(v4 + 11220) = *(_DWORD *)(a2 + 11124);
  if ( *(int *)(a2 + 11124) > 0 )
  {
    v8 = (int *)(a2 + 23280);
    v9 = -12056 - a2;
    v10 = 96 - a2;
    do
    {
      sub_18002F740((void *)(qword_1804FC650[v3] + 15252LL + 17LL * v7), (_BYTE *)(17LL * v7 + a2 + 15156), 17);
      ++v7;
      *(int *)((char *)v8 + v9 + qword_1804FC650[v3]) = *(v8 - 3038);
      v11 = *v8;
      v12 = (char *)v8++ + v10;
      *(_DWORD *)&v12[qword_1804FC650[v3]] = v11;
    }
    while ( v7 < *(_DWORD *)(a2 + 11124) );
  }
  return 0;
}
