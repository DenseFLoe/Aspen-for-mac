__int64 __fastcall sub_18002DC70(int a1, int a2, _BYTE *a3, unsigned int a4)
{
  int v6; // esi
  int v7; // r14d
  __int16 v8; // ax
  unsigned int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  unsigned int v17; // edi
  int v18; // ebx
  __int16 v19; // ax
  unsigned __int64 v20; // r15
  __int64 v21; // r13
  unsigned __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rsi
  __int64 v25; // rdi
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  char v28; // cl
  char v29; // cl
  __int64 v30; // rbx
  char v31; // cl
  char v32; // dl
  char v33; // dl
  __int64 v34; // r8
  __int64 i; // rdx
  unsigned __int8 v36; // al
  char v37; // cl
  char v38; // cl
  unsigned __int8 v39; // al
  char v40; // al
  unsigned __int64 v41; // rax
  unsigned int v42; // ebx
  __int64 v43; // rsi
  __int64 v44; // rdi
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  char v47; // cl
  char v48; // cl
  __int64 v49; // rbx
  char v50; // cl
  char v51; // dl
  char v52; // dl
  __int64 v53; // r8
  __int64 j; // rdx
  unsigned __int8 v55; // al
  char v56; // cl
  char v57; // cl
  unsigned __int8 v58; // al
  char v59; // al
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rax
  unsigned int v66; // edx
  unsigned int v67; // edi
  int v68; // eax
  int *v69; // rcx
  unsigned int v70; // eax
  int *v71; // rcx
  unsigned int v72; // eax
  _BYTE *v73; // rcx
  char *v74; // rdx
  __int64 v75; // r8
  char v76; // al
  char ArgList; // [rsp+20h] [rbp-E0h]
  char v78[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v79; // [rsp+44h] [rbp-BCh] BYREF
  int v80; // [rsp+48h] [rbp-B8h] BYREF
  int v81; // [rsp+4Ch] [rbp-B4h]
  int v82; // [rsp+50h] [rbp-B0h] BYREF
  int v83; // [rsp+54h] [rbp-ACh]
  unsigned int v84; // [rsp+58h] [rbp-A8h]
  int v85; // [rsp+5Ch] [rbp-A4h]
  unsigned int v86; // [rsp+60h] [rbp-A0h]
  _BYTE *v87; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  __int64 v89; // [rsp+78h] [rbp-88h]
  _BYTE v90[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v91[1040]; // [rsp+90h] [rbp-70h] BYREF
  int v92; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v93; // [rsp+4A4h] [rbp+3A4h]
  __int64 v94; // [rsp+4A8h] [rbp+3A8h] BYREF
  __int64 v95; // [rsp+4B0h] [rbp+3B0h] BYREF
  __int64 v96; // [rsp+4B8h] [rbp+3B8h] BYREF
  __int64 v97; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int64 v98; // [rsp+4C8h] [rbp+3C8h] BYREF
  __int64 v99; // [rsp+4D0h] [rbp+3D0h]
  _QWORD v100[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  char Destination[64]; // [rsp+4E8h] [rbp+3E8h] BYREF
  _QWORD v102[2]; // [rsp+528h] [rbp+428h] BYREF
  char Buffer[64]; // [rsp+538h] [rbp+438h] BYREF
  _QWORD v104[2]; // [rsp+578h] [rbp+478h] BYREF
  char v105[8]; // [rsp+588h] [rbp+488h] BYREF
  char v106[8]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v107[64]; // [rsp+598h] [rbp+498h] BYREF

  v86 = a4;
  v87 = a3;
  v80 = 0;
  v82 = 0;
  v6 = 0;
  v83 = 0;
  v7 = 0;
  sub_180083D20(v91, 1028);
  v8 = sub_180083DB0(v91);
  if ( v8 != 0 )
    goto LABEL_2;
  if ( (unsigned __int16)sub_180085F80(v91, 9679) != 0 )
    goto LABEL_4;
  if ( a2 != 0 )
  {
    while ( (unsigned __int16)sub_180086160(v91) == 0 )
    {
      if ( --a2 == 0 )
        goto LABEL_8;
    }
LABEL_4:
    sub_180081F10(a1, (int)&off_18049F1E0, 48, 2, ArgList);
    return 48;
  }
LABEL_8:
  v8 = sub_18002E9D0(v91, &unk_1803E2C80, v90);
  if ( v8 != 0 )
  {
LABEL_2:
    sub_180081F10(a1, (int)&off_18049F1E0, 47, 2, v8);
    return 47;
  }
  v10 = j__time64(nullptr);
  srand(v10);
  v11 = rand();
  v12 = 16LL * (unsigned int)(v11 % 3000);
  v13 = (v11 % 3000) & 3;
  v89 = v12;
  sub_18002E920((char *)&unk_1804859C0 + v12, &v96, v90);
  sub_18002E920((char *)&unk_1804859C8 + v12, &v97, v90);
  v14 = *((unsigned __int8 *)&v96 + (unsigned int)(4 * v13));
  v15 = *((unsigned __int8 *)&v96 + (unsigned int)(4 * v13) + 1) << 16;
  v88 = (unsigned int)(4 * v13);
  v16 = v15 + (v14 << 24) + (*((unsigned __int8 *)&v96 + v88 + 2) << 8) + *((unsigned __int8 *)&v96 + v88 + 3);
  v92 = 0;
  v93 = 0;
  v85 = v16;
  v17 = rand() % 5;
  v18 = rand() % 5;
  v81 = rand() % 100;
  v19 = sub_180086320(v91, 15, &v79);
  if ( v19 != 0 )
  {
LABEL_104:
    sub_180081F10(a1, (int)&off_18049F1E0, 47, 2, v19);
    return 47;
  }
  else if ( (v79 & 0xFF00) != 0x600 || (_BYTE)v79 != 0 )
  {
    sub_180081F10(a1, (int)&off_18049F1E0, 49, 2, 0);
    return 49;
  }
  else
  {
    v84 = 0;
    v20 = -1;
    v21 = 20LL * v17;
    do
    {
      if ( v18 == *(_DWORD *)((char *)&unk_180479DD0 + v21) )
      {
        Destination[0] = 0;
        strncat(Destination, aUbikbalm, 0x38u);
        v22 = -1;
        do
          ++v22;
        while ( Destination[v22] != 0 );
        v23 = 0;
        v24 = (unsigned __int8)(v22 >> 1);
        v25 = 0;
        sub_180028560(Destination);
        v26 = -1;
        do
          ++v26;
        while ( Destination[v26] != 0 );
        if ( v26 != 0 )
        {
          v27 = 0;
          do
          {
            v28 = Destination[v27];
            if ( (unsigned __int8)(v28 - 48) > 9u )
              v29 = v28 - 55;
            else
              v29 = v28 - 48;
            v30 = v23 + 1;
            v31 = 16 * v29;
            v32 = Destination[v30];
            if ( (unsigned __int8)(v32 - 48) > 9u )
              v33 = v32 - 55;
            else
              v33 = v32 - 48;
            v23 = v30 + 1;
            v27 = v23;
            v107[v25] = v31 + v33;
            v25 = (unsigned int)(v25 + 1);
          }
          while ( v23 < v26 );
        }
        v107[v25] = 0;
        v19 = sub_180084010((unsigned int)v91, 10, (unsigned int)v107, (unsigned int)Destination, (__int64)v78, v24);
        if ( v19 != 0 )
          goto LABEL_104;
        v34 = 0;
        for ( i = 0; v34 < v24; i += 2 )
        {
          v36 = Destination[v34];
          v37 = v36 >> 4;
          if ( (unsigned __int8)(v36 >> 4) >= 0xAu )
            v38 = v37 + 55;
          else
            v38 = v37 + 48;
          v39 = v36 & 0xF;
          Buffer[i] = v38;
          if ( v39 >= 0xAu )
            v40 = v39 + 55;
          else
            v40 = v39 + 48;
          ++v34;
          Buffer[i + 1] = v40;
        }
        Buffer[i] = 0;
        sscanf(Buffer, "%lx", &v80);
        Destination[0] = 0;
        strncat(Destination, Buffer, 0x38u);
        Destination[8] = 0;
        v41 = -1;
        do
          ++v41;
        while ( Destination[v41] != 0 );
        v42 = 0;
        v43 = (unsigned __int8)(v41 >> 1);
        v44 = 0;
        sub_180028560(Destination);
        v45 = -1;
        do
          ++v45;
        while ( Destination[v45] != 0 );
        if ( v45 != 0 )
        {
          v46 = 0;
          do
          {
            v47 = Destination[v46];
            if ( (unsigned __int8)(v47 - 48) > 9u )
              v48 = v47 - 55;
            else
              v48 = v47 - 48;
            v49 = v42 + 1;
            v50 = 16 * v48;
            v51 = Destination[v49];
            if ( (unsigned __int8)(v51 - 48) > 9u )
              v52 = v51 - 55;
            else
              v52 = v51 - 48;
            v42 = v49 + 1;
            v46 = v42;
            v107[v44] = v50 + v52;
            v44 = (unsigned int)(v44 + 1);
          }
          while ( v42 < v45 );
        }
        v107[v44] = 0;
        v19 = sub_180084010((unsigned int)v91, 8, (unsigned int)v107, (unsigned int)Destination, (__int64)v78, v43);
        if ( v19 != 0 )
          goto LABEL_104;
        v53 = 0;
        for ( j = 0; v53 < v43; j += 2 )
        {
          v55 = Destination[v53];
          v56 = v55 >> 4;
          if ( (unsigned __int8)(v55 >> 4) >= 0xAu )
            v57 = v56 + 55;
          else
            v57 = v56 + 48;
          v58 = v55 & 0xF;
          Buffer[j] = v57;
          if ( v58 >= 0xAu )
            v59 = v58 + 55;
          else
            v59 = v58 + 48;
          ++v53;
          Buffer[j + 1] = v59;
        }
        Buffer[j] = 0;
        sscanf(Buffer, "%lx", &v82);
        v6 = v83;
        v60 = *(unsigned int *)((char *)&unk_180479DD0 + v21);
      }
      else if ( v18 == *(_DWORD *)((char *)&unk_180479DD4 + v21) )
      {
        sub_18002EC20(v102, 16);
        v19 = sub_180084010((unsigned int)v91, 10, (unsigned int)v102, (unsigned int)v104, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v61 = v102[0] - v104[0];
        if ( v102[0] == v104[0] )
          v61 = v102[1] - v104[1];
        if ( v61 == 0 )
          v7 = 1;
        v60 = *(unsigned int *)((char *)&unk_180479DD4 + v21);
      }
      else if ( v18 == *(_DWORD *)((char *)&unk_180479DD8 + v21) )
      {
        v62 = 16LL * v81;
        sub_18002E920((char *)&unk_1804859C0 + v62, &v94, v90);
        sub_18002E920((char *)&unk_1804859C8 + v62, &v95, v90);
        v19 = sub_180084010((unsigned int)v91, 8, (unsigned int)&v94, (unsigned int)&v98, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v19 = sub_180084010((unsigned int)v91, 0, (unsigned int)&v98, (unsigned int)&v94, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v60 = *(unsigned int *)((char *)&unk_180479DD8 + v21);
      }
      else if ( v18 == *(_DWORD *)((char *)&unk_180479DDC + v21) )
      {
        sub_18002E920((char *)&unk_180479E40 + v89, v105, v90);
        sub_18002E920((char *)&unk_180479E48 + v89, v106, v90);
        v19 = sub_180084010((unsigned int)v91, 8, (unsigned int)v105, (unsigned int)v100, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v6 = (*((unsigned __int8 *)v100 + v88 + 1) << 16)
           + (*((unsigned __int8 *)v100 + v88) << 24)
           + (*((unsigned __int8 *)v100 + v88 + 2) << 8)
           + *((unsigned __int8 *)v100 + v88 + 3);
        v60 = *(unsigned int *)((char *)&unk_180479DDC + v21);
        v83 = v6;
      }
      else
      {
        if ( v18 != *(_DWORD *)((char *)&unk_180479DE0 + v21) )
          break;
        v63 = 16LL * v81;
        sub_18002E920((char *)&unk_180479E40 + v63, &v94, v90);
        sub_18002E920((char *)&unk_180479E48 + v63, &v95, v90);
        v19 = sub_180084010((unsigned int)v91, 10, (unsigned int)&v94, (unsigned int)&v98, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v64 = v94 - v98;
        if ( v94 == v98 )
          v64 = v95 - v99;
        if ( v64 == 0 )
          v7 = 1;
        v19 = sub_180084010((unsigned int)v91, 0, (unsigned int)&v98, (unsigned int)&v94, (__int64)v78, 16);
        if ( v19 != 0 )
          goto LABEL_104;
        v65 = v94 - v98;
        if ( v94 == v98 )
          v65 = v95 - v99;
        if ( v65 != 0 )
          v7 = 1;
        v60 = *(unsigned int *)((char *)&unk_180479DE0 + v21);
      }
      v66 = v84;
      *((_BYTE *)&v92 + v60) = 1;
      v67 = v66 + 1;
      if ( v66 == 4 )
      {
        v69 = &v92;
        v70 = 0;
        while ( *(_BYTE *)v69 == 1 )
        {
          ++v70;
          v69 = (int *)((char *)v69 + 1);
          if ( v70 >= 5 )
            goto LABEL_90;
        }
        v71 = &v92;
        v18 = 0xFFFF;
        v72 = 0;
        while ( *(_BYTE *)v71 == 1 )
        {
          ++v72;
          v71 = (int *)((char *)v71 + 1);
          if ( v72 >= 5 )
            goto LABEL_102;
        }
        v18 = v72;
      }
      else
      {
        v68 = rand();
        v66 = v67;
        v18 = v68 % 5;
        v84 = v67;
      }
LABEL_102:
      ;
    }
    while ( v66 < 5 );
LABEL_90:
    if ( v96 == v100[0] && v97 == v100[1] && v7 == 0 )
    {
      v80 ^= v82 ^ v6 ^ v85;
      sprintf(Buffer, "%08lx", v80);
      Buffer[8] = 0;
      do
        ++v20;
      while ( Buffer[v20] != 0 );
      if ( v86 > v20 )
      {
        v73 = v87;
        v74 = Buffer;
        v75 = v87 - Buffer;
        do
        {
          v76 = *v74++;
          v74[v75 - 1] = v76;
        }
        while ( v76 != 0 );
        sub_180028560(v73);
        return 0;
      }
      else
      {
        sub_180081F10(a1, (int)&off_18049F1E0, -3, 2, ArgList);
        return 4294967293LL;
      }
    }
    else
    {
      sub_180081F10(a1, (int)&off_18049F1E0, 50, 2, ArgList);
      return 50;
    }
  }
}
