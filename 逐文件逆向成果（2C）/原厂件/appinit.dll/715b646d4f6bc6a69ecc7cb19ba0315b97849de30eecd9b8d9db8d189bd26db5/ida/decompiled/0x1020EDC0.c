char __cdecl sub_1020EDC0(int *a1)
{
  _DWORD *v1; // esi
  char v2; // al
  char *v3; // ecx
  char *v4; // esi
  _DWORD *v5; // edi
  int v6; // eax
  int v7; // esi
  _DWORD *v8; // esi
  void **v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  _DWORD *v12; // ecx
  size_t v13; // eax
  void *v14; // eax
  unsigned int v15; // ecx
  char *v16; // edx
  _DWORD *v17; // esi
  void **v18; // eax
  int v19; // ecx
  int v20; // eax
  _DWORD *v21; // ecx
  size_t v22; // eax
  void *v23; // eax
  char *v24; // eax
  bool v25; // zf
  void **v26; // ecx
  int v27; // eax
  __int128 v28; // xmm0
  int v29; // esi
  void **v30; // eax
  void *v31; // edx
  int v32; // eax
  void **v33; // ecx
  __int128 v34; // xmm0
  size_t v35; // esi
  void **v36; // ecx
  int v37; // eax
  __int128 v38; // xmm0
  int v39; // esi
  void *v40; // edx
  void *v41; // edx
  void *v42; // edx
  void *v43; // edx
  int *v44; // esi
  int v45; // edi
  char *v46; // eax
  int v48; // [esp-8h] [ebp-B4h]
  char v49[8]; // [esp+Ch] [ebp-A0h] BYREF
  char v50[8]; // [esp+14h] [ebp-98h] BYREF
  int *v51; // [esp+1Ch] [ebp-90h]
  void *Src; // [esp+20h] [ebp-8Ch]
  void *v53; // [esp+24h] [ebp-88h] BYREF
  char *v54; // [esp+28h] [ebp-84h]
  int v55; // [esp+2Ch] [ebp-80h]
  void *v56; // [esp+30h] [ebp-7Ch]
  char v57; // [esp+37h] [ebp-75h]
  int v58; // [esp+38h] [ebp-74h]
  void *v59[4]; // [esp+3Ch] [ebp-70h] BYREF
  size_t v60[2]; // [esp+4Ch] [ebp-60h]
  void *v61[4]; // [esp+54h] [ebp-58h] BYREF
  int v62; // [esp+64h] [ebp-48h]
  unsigned int v63; // [esp+68h] [ebp-44h]
  void *v64[4]; // [esp+6Ch] [ebp-40h] BYREF
  __int64 v65; // [esp+7Ch] [ebp-30h]
  void *Block[4]; // [esp+84h] [ebp-28h] BYREF
  unsigned int v67; // [esp+94h] [ebp-18h]
  unsigned int v68; // [esp+98h] [ebp-14h]
  int v69; // [esp+A8h] [ebp-4h]

  v51 = a1;
  v57 = 0;
  v53 = nullptr;
  v54 = nullptr;
  v55 = 0;
  v1 = (_DWORD *)dword_10411898;
  v69 = 0;
  sub_101F6F80(&dword_10411898, (int)&dword_10411898, *(void ***)(dword_10411898 + 4));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  dword_1041189C = 0;
  if ( sub_101FE680() != 0 )
    sub_101FB900(&v53, 1);
  v2 = sub_101FA4F0(&v53, 1);
  v3 = v54;
  v4 = (char *)v53;
  v58 = (int)v54;
  if ( v2 == 0 )
    goto LABEL_87;
  if ( v53 == v54 )
    goto LABEL_86;
  v5 = (char *)v53 + 12;
  do
  {
    v6 = *(v5 - 1);
    v7 = v58;
    if ( v6 == 256 )
    {
      Block[0] = nullptr;
      v67 = 0;
      v68 = 15;
      LOBYTE(v69) = 1;
      sub_10217A30(*(v5 - 3), Block);
      v8 = (_DWORD *)dword_1040F8C8;
      v9 = Block;
      if ( dword_1040F8C8 == dword_1040F8CC )
      {
        sub_101F6B30(&dword_1040F8C4, dword_1040F8C8, Block);
      }
      else
      {
        *(_DWORD *)dword_1040F8C8 = 0;
        v8[4] = 0;
        v8[5] = 0;
        v10 = v67;
        if ( v68 >= 0x10 )
          v9 = (void **)Block[0];
        v58 = v67;
        Src = v9;
        if ( v67 >= 0x10 )
        {
          v11 = v67 | 0xF;
          if ( (v67 | 0xF) > 0x7FFFFFFF )
            v11 = 0x7FFFFFFF;
          v56 = (void *)v11;
          v12 = sub_10200510(v11 + 1);
          v13 = v58 + 1;
          *v8 = v12;
          memmove(v12, Src, v13);
          v14 = v56;
          v8[4] = v58;
          v8[5] = v14;
          dword_1040F8C8 += 24;
        }
        else
        {
          *(_OWORD *)v8 = *(_OWORD *)v9;
          v8[4] = v10;
          v8[5] = 15;
          dword_1040F8C8 += 24;
        }
      }
      v15 = v68;
      LOBYTE(v69) = 0;
      if ( v68 >= 0x10 )
      {
        v16 = (char *)Block[0];
        goto LABEL_30;
      }
    }
    else
    {
      if ( v6 != 128 )
        goto LABEL_34;
      v64[0] = nullptr;
      v65 = 0xF00000000LL;
      LOBYTE(v69) = 2;
      sub_10217A30(*(v5 - 3), v64);
      v17 = (_DWORD *)dword_1040F8D4;
      v18 = v64;
      if ( dword_1040F8D4 == dword_1040F8D8 )
      {
        sub_101F6B30(&dword_1040F8D0, dword_1040F8D4, v64);
      }
      else
      {
        *(_DWORD *)dword_1040F8D4 = 0;
        v17[4] = 0;
        v17[5] = 0;
        v19 = v65;
        if ( HIDWORD(v65) >= 0x10 )
          v18 = (void **)v64[0];
        v58 = v65;
        v56 = v18;
        if ( (unsigned int)v65 >= 0x10 )
        {
          v20 = v65 | 0xF;
          if ( ((unsigned int)v65 | 0xF) > 0x7FFFFFFF )
            v20 = 0x7FFFFFFF;
          Src = (void *)v20;
          v21 = sub_10200510(v20 + 1);
          v22 = v58 + 1;
          *v17 = v21;
          memmove(v21, v56, v22);
          v23 = Src;
          v17[4] = v58;
          v17[5] = v23;
          dword_1040F8D4 += 24;
        }
        else
        {
          *(_OWORD *)v17 = *(_OWORD *)v18;
          v17[4] = v19;
          v17[5] = 15;
          dword_1040F8D4 += 24;
        }
      }
      v15 = HIDWORD(v65);
      LOBYTE(v69) = 0;
      if ( HIDWORD(v65) >= 0x10 )
      {
        v16 = (char *)v64[0];
LABEL_30:
        v24 = v16;
        if ( v15 + 1 >= 0x1000 )
        {
          v16 = *((char **)v16 - 1);
          if ( (unsigned int)(v24 - v16 - 4) > 0x1F )
            goto LABEL_96;
        }
        operator delete(v16);
      }
    }
    v7 = v58;
LABEL_34:
    v59[0] = nullptr;
    v60[0] = 0;
    v60[1] = 15;
    Block[0] = nullptr;
    v67 = 0;
    v68 = 15;
    v25 = *(v5 - 2) == 0;
    LOBYTE(v69) = 4;
    if ( v25 )
    {
      sub_10217A30(0, Block);
      sub_101F8270(v61, v5);
      v26 = Block;
      v27 = v67;
      if ( v68 >= 0x10 )
        v26 = (void **)Block[0];
      LOBYTE(v69) = 5;
      v64[0] = nullptr;
      v65 = 0;
      v58 = v67;
      v56 = v26;
      if ( v67 >= 0x10 )
      {
        v29 = v67 | 0xF;
        if ( (v67 | 0xF) > 0x7FFFFFFF )
          v29 = 0x7FFFFFFF;
        v64[0] = sub_10200510(v29 + 1);
        memmove(v64[0], v56, v58 + 1);
        v27 = v58;
        HIDWORD(v65) = v29;
      }
      else
      {
        v28 = *(_OWORD *)v26;
        HIDWORD(v65) = 15;
        *(_OWORD *)v64 = v28;
      }
      LODWORD(v65) = v27;
      LOBYTE(v69) = 6;
      sub_1020DB30(&dword_10411898, (int)v50, (int)v61);
    }
    else
    {
      sub_10217A30(*(v5 - 3), v59);
      if ( 0x7FFFFFFF - v60[0] < 4 )
        unknown_libname_19();
      v30 = v59;
      if ( v60[1] >= 0x10 )
        v30 = (void **)v59[0];
      sub_101F8580((char *)v64, v7, (int)v59, "100_", 4u, v30, v60[0]);
      if ( v60[1] >= 0x10 )
      {
        v31 = v59[0];
        if ( v60[1] + 1 >= 0x1000 )
        {
          v31 = *((void **)v59[0] - 1);
          if ( (unsigned int)((char *)v59[0] - (char *)v31 - 4) > 0x1F )
            goto LABEL_96;
        }
        operator delete(v31);
      }
      v48 = *(v5 - 2);
      *(_OWORD *)v59 = *(_OWORD *)v64;
      *(_QWORD *)v60 = v65;
      sub_10217A30(v48, Block);
      v32 = v60[0];
      v33 = v59;
      v58 = v60[0];
      if ( v60[1] >= 0x10 )
        v33 = (void **)v59[0];
      v56 = v33;
      if ( v60[0] >= 0x10 )
      {
        v35 = v60[0] | 0xF;
        if ( (v60[0] | 0xF) > 0x7FFFFFFF )
          v35 = 0x7FFFFFFF;
        v61[0] = sub_10200510(v35 + 1);
        memmove(v61[0], v56, v58 + 1);
        v32 = v58;
        v63 = v35;
      }
      else
      {
        v34 = *(_OWORD *)v33;
        v63 = 15;
        *(_OWORD *)v61 = v34;
      }
      v62 = v32;
      v36 = Block;
      v37 = v67;
      if ( v68 >= 0x10 )
        v36 = (void **)Block[0];
      LOBYTE(v69) = 7;
      v64[0] = nullptr;
      v65 = 0;
      v58 = v67;
      v56 = v36;
      if ( v67 >= 0x10 )
      {
        v39 = v67 | 0xF;
        if ( (v67 | 0xF) > 0x7FFFFFFF )
          v39 = 0x7FFFFFFF;
        v64[0] = sub_10200510(v39 + 1);
        memmove(v64[0], v56, v58 + 1);
        v37 = v58;
        HIDWORD(v65) = v39;
      }
      else
      {
        v38 = *(_OWORD *)v36;
        HIDWORD(v65) = 15;
        *(_OWORD *)v64 = v38;
      }
      LODWORD(v65) = v37;
      LOBYTE(v69) = 8;
      sub_1020DB30(&dword_10411898, (int)v49, (int)v61);
    }
    LOBYTE(v69) = 4;
    if ( HIDWORD(v65) >= 0x10 )
    {
      v40 = v64[0];
      if ( (unsigned int)(HIDWORD(v65) + 1) >= 0x1000 )
      {
        v40 = *((void **)v64[0] - 1);
        if ( (unsigned int)((char *)v64[0] - (char *)v40 - 4) > 0x1F )
          goto LABEL_96;
      }
      operator delete(v40);
    }
    if ( v63 >= 0x10 )
    {
      v41 = v61[0];
      if ( v63 + 1 >= 0x1000 )
      {
        v41 = *((void **)v61[0] - 1);
        if ( (unsigned int)((char *)v61[0] - (char *)v41 - 4) > 0x1F )
          goto LABEL_96;
      }
      operator delete(v41);
    }
    LOBYTE(v69) = 3;
    if ( v68 >= 0x10 )
    {
      v42 = Block[0];
      if ( v68 + 1 >= 0x1000 )
      {
        v42 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v42 - 4) > 0x1F )
          goto LABEL_96;
      }
      operator delete(v42);
    }
    v67 = 0;
    v68 = 15;
    LOBYTE(Block[0]) = 0;
    LOBYTE(v69) = 0;
    if ( v60[1] >= 0x10 )
    {
      v43 = v59[0];
      if ( v60[1] + 1 >= 0x1000 )
      {
        v43 = *((void **)v59[0] - 1);
        if ( (unsigned int)((char *)v59[0] - (char *)v43 - 4) > 0x1F )
          goto LABEL_96;
      }
      operator delete(v43);
    }
    v44 = v51;
    if ( v51[1] == v51[2] )
    {
      sub_101F6B30(v51, v51[1], v5);
    }
    else
    {
      sub_101F8270((_DWORD *)v51[1], v5);
      v44[1] += 24;
    }
    v3 = v54;
    v5 += 46;
    v58 = (int)v54;
  }
  while ( v5 - 3 != (_DWORD *)v54 );
  v4 = (char *)v53;
LABEL_86:
  v57 = 1;
LABEL_87:
  if ( v4 != nullptr )
  {
    if ( v4 != v3 )
    {
      v45 = v58;
      do
      {
        sub_101F9690(v4);
        v4 += 184;
      }
      while ( v4 != (char *)v45 );
      v4 = (char *)v53;
    }
    v46 = v4;
    if ( (unsigned int)(184 * ((v55 - (int)v4) / 184)) >= 0x1000 )
    {
      v4 = *((char **)v4 - 1);
      if ( (unsigned int)(v46 - v4 - 4) > 0x1F )
LABEL_96:
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v4);
  }
  return v57;
}
