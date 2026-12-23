__int64 __fastcall sub_1801F4120(unsigned int *a1, __int64 a2, char *a3, _DWORD *a4)
{
  __int64 v8; // rbp
  __int64 j; // rax
  __int128 v11; // xmm0
  __int64 v12; // r12
  char *v13; // rax
  int v14; // ecx
  int v15; // edx
  unsigned __int8 *v16; // rax
  int v17; // ecx
  int v18; // edx
  char *v19; // rax
  int v20; // ecx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int8 *v24; // rax
  int v25; // ecx
  int v26; // edx
  __int64 i; // rax
  __int128 v28; // xmm0
  char v29[1040]; // [rsp+30h] [rbp-1088h] BYREF
  char v30[1040]; // [rsp+440h] [rbp-C78h] BYREF
  _BYTE v31[1040]; // [rsp+850h] [rbp-868h] BYREF
  _BYTE v32[1040]; // [rsp+C60h] [rbp-458h] BYREF

  v8 = sub_1801EC620(*a1);
  if ( v8 == 0 )
    return 821;
  *a4 = 1;
  if ( a3 == nullptr )
  {
    *a4 = 0;
    return 802;
  }
  if ( *(_DWORD *)a2 != 0 || *(_DWORD *)(a2 + 4) != -1 )
  {
    v12 = a2 + 8;
    sub_18019C650(nullptr, (char *)(a2 + 8), (__int64)v30, 1040);
    sub_18019C650(nullptr, a3 + 8, (__int64)v29, 1040);
    v13 = v30;
    do
    {
      v14 = (unsigned __int8)v13[v29 - v30];
      v15 = (unsigned __int8)*v13 - v14;
      if ( v15 != 0 )
        break;
      ++v13;
    }
    while ( v14 != 0 );
    if ( v15 != 0 )
    {
      if ( *(_DWORD *)(a2 + 14608) != 0 || *((_DWORD *)a3 + 3652) != 0 )
        goto LABEL_26;
      v16 = (unsigned __int8 *)(a2 + 4184);
      do
      {
        v17 = (unsigned __int8)a3[(_QWORD)v16 - a2];
        v18 = *v16 - v17;
        if ( v18 != 0 )
          break;
        ++v16;
      }
      while ( v17 != 0 );
      if ( v18 == 0 )
        goto LABEL_26;
      sub_18019CA10(a1, v30, v31);
      sub_18019CA10(a1, v29, v32);
      v19 = v30;
      do
      {
        v20 = (unsigned __int8)v19[v29 - v30];
        v21 = (unsigned __int8)*v19 - v20;
        if ( v21 != 0 )
          break;
        ++v19;
      }
      while ( v20 != 0 );
      if ( v21 != 0 )
LABEL_26:
        *a4 = 0;
    }
    if ( *(_DWORD *)a2 != 1 || *(_DWORD *)a3 != 1 )
      *a4 = 0;
    if ( *(_QWORD *)(a2 + 1056) != *((_QWORD *)a3 + 132) )
      *a4 = 0;
    v22 = *((_QWORD *)a3 + 653);
    v23 = *(_QWORD *)(a2 + 5224);
    if ( v23 >= v22 + 120 || v23 <= v22 - 120 )
      *a4 = 0;
    if ( *(_DWORD *)(a2 + 1052) != *((_DWORD *)a3 + 263) )
      *a4 = 0;
    if ( *(_DWORD *)(a2 + 4) != *((_DWORD *)a3 + 1) )
      *a4 = 0;
    if ( *(_DWORD *)(a2 + 1048) != *((_DWORD *)a3 + 262) )
      *a4 = 0;
    v24 = (unsigned __int8 *)(a2 + 2104);
    do
    {
      v25 = (unsigned __int8)a3[(_QWORD)v24 - a2];
      v26 = *v24 - v25;
      if ( v26 != 0 )
        break;
      ++v24;
    }
    while ( v25 != 0 );
    if ( v26 != 0 )
    {
      *a4 = 0;
    }
    else if ( *a4 != 0 )
    {
      return 0;
    }
    if ( *((_DWORD *)a3 + 1) > *(_DWORD *)(a2 + 4) )
    {
      if ( (((unsigned __int8)a2 | (unsigned __int8)a3) & 0xF) != 0 )
      {
        memmove((void *)a2, a3, 0x3D28u);
      }
      else
      {
        for ( i = 122; i != 0; --i )
        {
          v28 = *(_OWORD *)a3;
          a2 += 128;
          a3 += 128;
          *(_OWORD *)(a2 - 128) = v28;
          *(_OWORD *)(a2 - 112) = *((_OWORD *)a3 - 7);
          *(_OWORD *)(a2 - 96) = *((_OWORD *)a3 - 6);
          *(_OWORD *)(a2 - 80) = *((_OWORD *)a3 - 5);
          *(_OWORD *)(a2 - 64) = *((_OWORD *)a3 - 4);
          *(_OWORD *)(a2 - 48) = *((_OWORD *)a3 - 3);
          *(_OWORD *)(a2 - 32) = *((_OWORD *)a3 - 2);
          *(_OWORD *)(a2 - 16) = *((_OWORD *)a3 - 1);
        }
        *(_OWORD *)a2 = *(_OWORD *)a3;
        *(_OWORD *)(a2 + 16) = *((_OWORD *)a3 + 1);
        *(_QWORD *)(a2 + 32) = *((_QWORD *)a3 + 4);
      }
    }
    sub_1801EBB00(v8, (__int64)&off_1804DED60, 815, 2, v12);
    return 815;
  }
  else if ( (((unsigned __int8)a2 | (unsigned __int8)a3) & 0xF) != 0 )
  {
    memmove((void *)a2, a3, 0x3D28u);
    *a4 = 0;
    return 897;
  }
  else
  {
    for ( j = 122; j != 0; --j )
    {
      v11 = *(_OWORD *)a3;
      a2 += 128;
      a3 += 128;
      *(_OWORD *)(a2 - 128) = v11;
      *(_OWORD *)(a2 - 112) = *((_OWORD *)a3 - 7);
      *(_OWORD *)(a2 - 96) = *((_OWORD *)a3 - 6);
      *(_OWORD *)(a2 - 80) = *((_OWORD *)a3 - 5);
      *(_OWORD *)(a2 - 64) = *((_OWORD *)a3 - 4);
      *(_OWORD *)(a2 - 48) = *((_OWORD *)a3 - 3);
      *(_OWORD *)(a2 - 32) = *((_OWORD *)a3 - 2);
      *(_OWORD *)(a2 - 16) = *((_OWORD *)a3 - 1);
    }
    *(_OWORD *)a2 = *(_OWORD *)a3;
    *(_OWORD *)(a2 + 16) = *((_OWORD *)a3 + 1);
    *(_QWORD *)(a2 + 32) = *((_QWORD *)a3 + 4);
    *a4 = 0;
    return 897;
  }
}
