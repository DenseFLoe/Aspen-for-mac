__int64 __fastcall sub_1801A1210(_BYTE *Src, char a2, char *a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // al
  int v13; // r14d
  char *v14; // rcx
  char v15; // al
  __int64 *v16; // rcx
  char v17; // al
  __int64 v18; // rbx
  _OWORD *v19; // rcx
  _BYTE *v20; // rdx
  __int64 i; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rax
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v35; // rcx
  char v36; // al
  __int64 v37; // rcx
  char v38; // al
  __int64 j; // rdx
  char v40; // cl
  char v41; // al
  char v42; // al
  _BYTE v43[1504]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v44[7]; // [rsp+600h] [rbp+500h] BYREF
  __int64 v45; // [rsp+638h] [rbp+538h]
  _QWORD v46[8]; // [rsp+640h] [rbp+540h] BYREF
  char v47[112]; // [rsp+680h] [rbp+580h] BYREF
  char Buffer[112]; // [rsp+6F0h] [rbp+5F0h] BYREF

  memset(v47, 0, 0x65u);
  memset(Buffer, 0, 0x65u);
  if ( a4 == 0 || a3 == nullptr )
    return 11;
  v10 = 0;
  v11 = -1;
  if ( *a3 != 0 )
  {
    if ( *a3 == 42 )
    {
      v12 = a3[1];
      if ( v12 == 57 )
        v13 = a3[2] - 39;
      else
        v13 = v12 - 48;
    }
    else
    {
      v13 = 0;
    }
  }
  else
  {
    v13 = -1;
  }
  if ( (a2 & 2) != 0 && (a4 & 2) != 0 )
  {
    if ( a5 == 1 )
    {
      if ( dword_180558A30 != 0 )
      {
        v14 = (char *)&unk_180558BC0;
        do
        {
          v15 = *v14++;
          v14[Src - (_BYTE *)&unk_180558BC0 + 3] = v15;
        }
        while ( v15 != 0 );
      }
    }
    else if ( dword_180558A2C != 0 )
    {
      v16 = &qword_180558A68;
      do
      {
        v17 = *(_BYTE *)v16;
        v16 = (__int64 *)((char *)v16 + 1);
        *((_BYTE *)v16 + Src - (_BYTE *)&qword_180558A68 + 3) = v17;
      }
      while ( v17 != 0 );
    }
    else if ( (unsigned int)sub_1801A8F40(Src) == 0 )
    {
      qword_180558A68 = 0;
      qword_180558A70 = 0;
      dword_180558A78 = 0;
      sub_18019E450(&qword_180558A68, Src + 4, 20);
    }
  }
  if ( a2 < 0 && (a4 & 0x80u) != 0 )
  {
    v18 = qword_180558A60;
    if ( j__time64_1(nullptr) - v18 >= 900 )
    {
      sub_18017ED10(0, 0, Src + 208, 0x40u);
      sub_1801A3500(Src + 208, 0);
      dword_180558A58 = 1;
      Src[208] = 0;
      qword_180558A60 = j__time64_1(nullptr);
    }
    if ( dword_180558A58 == 1 )
      sub_1801A34C0(Src + 208, 0);
  }
  result = sub_18019F6D0((__int64)Src, a4, v13, v47);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_18019F200(a3, v47) != 0 )
      return 0;
    v19 = v43;
    memset(v44, 0, sizeof(v44));
    v45 = 0;
    memset(v46, 0, sizeof(v46));
    v20 = Src;
    if ( (((unsigned __int8)v43 | (unsigned __int8)Src) & 0xF) != 0 )
    {
      memmove(v43, Src, 0x5DFu);
    }
    else
    {
      for ( i = 11; i != 0; --i )
      {
        v22 = *(_OWORD *)v20;
        v23 = *((_OWORD *)v20 + 1);
        v19 += 8;
        v20 += 128;
        *(v19 - 8) = v22;
        v24 = *((_OWORD *)v20 - 6);
        *(v19 - 7) = v23;
        v25 = *((_OWORD *)v20 - 5);
        *(v19 - 6) = v24;
        v26 = *((_OWORD *)v20 - 4);
        *(v19 - 5) = v25;
        v27 = *((_OWORD *)v20 - 3);
        *(v19 - 4) = v26;
        v28 = *((_OWORD *)v20 - 2);
        *(v19 - 3) = v27;
        v29 = *((_OWORD *)v20 - 1);
        *(v19 - 2) = v28;
        *(v19 - 1) = v29;
      }
      v30 = *((_OWORD *)v20 + 1);
      v31 = *((_QWORD *)v20 + 10);
      *v19 = *(_OWORD *)v20;
      v32 = *((_OWORD *)v20 + 2);
      v19[1] = v30;
      v33 = *((_OWORD *)v20 + 3);
      v19[2] = v32;
      v34 = *((_OWORD *)v20 + 4);
      v19[3] = v33;
      v19[4] = v34;
      *((_QWORD *)v19 + 10) = v31;
      *((_DWORD *)v19 + 22) = *((_DWORD *)v20 + 22);
      *((_WORD *)v19 + 46) = *((_WORD *)v20 + 46);
      *((_BYTE *)v19 + 94) = v20[94];
    }
    v35 = 0;
    do
    {
      v36 = v43[v35++ + 373];
      *((_BYTE *)&v45 + v35 + 7) = v36;
    }
    while ( v36 != 0 );
    v37 = 0;
    do
    {
      v38 = *((_BYTE *)v46 + v37++);
      v43[v37 + 1503] = v38;
    }
    while ( v38 != 0 );
    do
      ++v11;
    while ( *((_BYTE *)v44 + v11) != 0 );
    for ( j = 0; j < (int)v11; v43[j + 1503] = v40 )
    {
      v40 = *((_BYTE *)v44 + j);
      v41 = *((_BYTE *)v44 + j + 1);
      j += 2;
      v43[j + 1502] = v41;
    }
    do
    {
      v42 = *((_BYTE *)v44 + v10++);
      v43[v10 + 372] = v42;
    }
    while ( v42 != 0 );
    result = sub_18019F6D0((__int64)v43, a4, v13, v47);
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_18019F200(a3, v47) != 0 )
        return 0;
      if ( (a4 & 0x10) != 0 )
      {
        result = sub_18019FDB0((__int64)Src, a4, v13, v47);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v47) != 0 )
          return 0;
        result = sub_1801A0460((__int64)Src, a4, v13, v47);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v47) != 0 )
          return 0;
        result = sub_1801A0B40((__int64)Src, a4, v13, v47);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_18019F200(a3, v47) != 0 )
          return 0;
      }
      if ( dword_180558A34 != 0 || dword_180558A38 != 0 )
      {
        snprintf(Buffer, 0x64u, "%lx", *((_DWORD *)Src + 17));
        if ( (unsigned int)sub_18019F200(Buffer, a3) != 0 )
          return 0;
      }
      return 123;
    }
  }
  return result;
}
