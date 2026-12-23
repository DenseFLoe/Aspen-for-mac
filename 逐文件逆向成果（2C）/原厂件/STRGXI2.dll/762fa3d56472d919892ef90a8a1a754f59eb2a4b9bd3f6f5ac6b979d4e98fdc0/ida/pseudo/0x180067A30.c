__int64 __fastcall sub_180067A30(int a1, int *a2, unsigned int a3)
{
  int v3; // r15d
  int *v4; // rbp
  _QWORD *v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  int v9; // r10d
  __int64 v10; // r13
  _DWORD *v11; // rax
  __int64 result; // rax
  bool v13; // zf
  int v14; // eax
  DWORD v15; // edx
  int *v16; // r14
  int v17; // ebx
  __int64 v18; // rsi
  int *v19; // rdi
  char **v20; // r14
  char *v21; // r8
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  char *v25; // rax
  int v26; // ecx
  char v27; // dl
  __int64 v28; // rdi
  unsigned int *v29; // rbx
  char **i; // rsi
  char *v31; // r10
  char *v32; // rax
  int v33; // ecx
  int v34; // edx
  char *v35; // rax
  int v36; // ecx
  int v37; // [rsp+50h] [rbp-638h] BYREF
  int *v38; // [rsp+58h] [rbp-630h]
  _BYTE Src[1504]; // [rsp+60h] [rbp-628h] BYREF

  v3 = 0;
  v4 = (int *)qword_1804FC650[a1];
  v5 = &qword_1804FC650[a1];
  LODWORD(v6) = 1007;
  v7 = v4[2805];
  v38 = a2;
  v9 = 0;
  *a2 = -1;
  if ( v7 < 1007 )
    LODWORD(v6) = v7;
  v10 = (int)v6;
  if ( (int)v6 > 0 )
  {
    v6 = (int)v6;
    v11 = (_DWORD *)(*v5 + 23376LL);
    do
    {
      v9 |= *v11++;
      --v6;
    }
    while ( v6 != 0 );
  }
  if ( (v9 & 0x80u) != 0 )
    v9 ^= 0x80u;
  if ( v9 != 0 )
  {
    if ( v4[19] >= 11 )
    {
      result = sub_18000F130(v9, Src, nullptr, a3);
      if ( (_DWORD)result != 0 )
        return result;
    }
    else
    {
      v37 = 0;
      result = sub_18000F130(16249, Src, &v37, a3);
      if ( (_DWORD)result != 0 && (_DWORD)result != 147 && (_DWORD)result != 151 )
        return result;
      v13 = (unsigned int)sub_18000FF90((__int64)Src) == 0;
      v14 = v37;
      if ( v13 )
      {
        v14 = v37 | 4;
        v37 |= 4u;
      }
      if ( v14 == 0 )
        return 151;
    }
  }
  v15 = v4[31];
  v16 = v4 + 31;
  if ( v15 + 1 > 1 && (unsigned int)sub_180010390((__int64)Src, v15) != 0 )
    *v16 = -1;
  v17 = 0;
  v18 = 0;
  if ( v10 <= 0 )
  {
LABEL_37:
    v28 = 0;
    if ( v10 <= 0 )
    {
      return 1;
    }
    else
    {
      v29 = (unsigned int *)(v4 + 5844);
      for ( i = (char **)(v4 + 3830); ; ++i )
      {
        if ( v3 >= 7 )
        {
          v31 = *i;
          v35 = *i;
          do
          {
            v36 = (unsigned __int8)v35[byte_1804FC625 - (unsigned __int8 *)*i];
            v34 = (unsigned __int8)*v35 - v36;
            if ( v34 != 0 )
              break;
            ++v35;
          }
          while ( v36 != 0 );
        }
        else
        {
          v31 = (char *)v4 + 17 * v3 + 15252;
          v32 = v31;
          do
          {
            v33 = (unsigned __int8)v32[&unk_1804FC624 - (_UNKNOWN *)v31];
            v34 = (unsigned __int8)*v32 - v33;
            if ( v34 != 0 )
              break;
            ++v32;
          }
          while ( v33 != 0 );
        }
        if ( v34 != 0
          && (unsigned int)sub_1800108C0(Src, 2, v31, *v29, v4 + 30, v16, (__int64)(v4 + 32), (__int64)(v4 + 33), a3) == 0 )
        {
          break;
        }
        ++v28;
        ++v3;
        ++v29;
        if ( v28 >= v10 )
          return 1;
      }
      *v38 = v3;
      return 0;
    }
  }
  else
  {
    v19 = v4 + 5844;
    v20 = (char **)(v4 + 3830);
    while ( 1 )
    {
      if ( v17 >= 7 )
      {
        v21 = *v20;
        v25 = *v20;
        do
        {
          v26 = (unsigned __int8)v25[&unk_1804FC623 - (_UNKNOWN *)*v20];
          v24 = (unsigned __int8)*v25 - v26;
          if ( v24 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
      }
      else
      {
        v21 = (char *)v4 + 17 * v17 + 15252;
        v22 = v21;
        do
        {
          v23 = (unsigned __int8)v22[&unk_1804FC622 - (_UNKNOWN *)v21];
          v24 = (unsigned __int8)*v22 - v23;
          if ( v24 != 0 )
            break;
          ++v22;
        }
        while ( v23 != 0 );
      }
      if ( v24 != 0 )
      {
        v27 = 2;
        if ( v4[30] <= 0 )
          v27 = -126;
        if ( (unsigned int)sub_18000D5B0(Src, v27, v21, *v19, a3) == 0 )
          break;
      }
      ++v18;
      ++v17;
      ++v20;
      ++v19;
      if ( v18 >= v10 )
      {
        v16 = v4 + 31;
        goto LABEL_37;
      }
    }
    *v38 = v17;
    return 0;
  }
}
