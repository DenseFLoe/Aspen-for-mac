__int64 __fastcall sub_18018D580(char *Source, __int64 a2)
{
  int v4; // esi
  int v5; // ebx
  int v6; // r14d
  int v7; // r15d
  char *v9; // rax
  char *v10; // rdx
  char v11; // cl
  char *v12; // rax
  char *v13; // rdx
  char v14; // cl
  __int64 v15; // r13
  int v16; // r10d
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // r11
  char v20; // cl
  unsigned __int8 v21; // cl
  unsigned __int64 v22; // rcx
  int v23; // esi
  int v24; // esi
  int v25; // edi
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // al
  char *v29; // rcx
  bool v30; // zf
  __int64 v31; // rdx
  char v32; // al
  char *v33; // rcx
  __int64 v34; // r12
  char v35; // al
  __int64 v36; // r14
  __int64 v37; // r15
  __int64 v38; // rbx
  __int64 v39; // rdx
  unsigned __int64 i; // rax
  char *v41; // rcx
  __int64 v42; // rdx
  char v43; // al
  __int64 v44; // rdx
  char v45; // al
  __int64 j; // r8
  char *v47; // rax
  __int64 v48; // rdx
  char v49; // cl
  int v50; // eax
  char *v51; // rcx
  __int64 v52; // rdx
  char v53; // al
  __int64 v54; // rdx
  char v55; // al
  int v56; // ebx
  int v57; // eax
  char *v58; // rcx
  __int64 v59; // rdx
  char v60; // al
  char *v61; // rcx
  __int64 v62; // rdx
  char v63; // al
  __int64 v64; // rax
  int v65; // r8d
  __int64 v66; // rdx
  int v67; // edi
  int v68; // r9d
  char v69; // cl
  unsigned __int64 v70; // rcx
  char *v71; // rbx
  unsigned __int64 v72; // rcx
  int v73; // eax
  char *v74; // rcx
  __int64 v75; // rdx
  char v76; // al
  int v77; // eax
  char *v78; // rcx
  char v79; // al
  char *v80; // rcx
  char v81; // al
  __int64 v82; // r12
  __int64 v83; // rcx
  char v84; // al
  __int64 v85; // [rsp+0h] [rbp-100h] BYREF
  char Buffer[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v87; // [rsp+24h] [rbp-DCh] BYREF
  int v88; // [rsp+28h] [rbp-D8h]
  char String; // [rsp+2Ch] [rbp-D4h] BYREF
  int v90; // [rsp+2Dh] [rbp-D3h]
  char v91; // [rsp+34h] [rbp-CCh] BYREF
  int v92; // [rsp+35h] [rbp-CBh]
  __int64 v93; // [rsp+40h] [rbp-C0h] BYREF
  char v94; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v95; // [rsp+51h] [rbp-AFh]
  __int64 v96; // [rsp+59h] [rbp-A7h]
  __int64 v97; // [rsp+61h] [rbp-9Fh]
  __int64 v98; // [rsp+69h] [rbp-97h]
  __int64 v99; // [rsp+71h] [rbp-8Fh]
  __int64 v100; // [rsp+79h] [rbp-87h]
  __int64 v101; // [rsp+81h] [rbp-7Fh]
  int v102; // [rsp+89h] [rbp-77h]
  __int16 v103; // [rsp+8Dh] [rbp-73h]
  char v104; // [rsp+8Fh] [rbp-71h] BYREF
  char v105[256]; // [rsp+90h] [rbp-70h] BYREF
  char Destination; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v107[255]; // [rsp+191h] [rbp+91h] BYREF

  Destination = 0;
  memset(v107, 0, 0xFEu);
  memset(v105, 0, 255);
  v91 = byte_18055123D;
  v92 = 0;
  v88 = 0;
  v4 = 0;
  *(_DWORD *)Buffer = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v87 = 0;
  String = 0;
  v90 = 0;
  if ( Source == nullptr )
    return 4294967294LL;
  strncpy(&Destination, Source, 0x34u);
  v9 = strchr(&Destination, 37);
  if ( v9 != nullptr )
  {
    v10 = v9;
    do
    {
      v11 = *v10++;
      v10[(char *)&v93 - v9 - 1] = v11;
    }
    while ( v11 != 0 );
    *v9 = 0;
  }
  v12 = strchr(&Destination, 47);
  if ( v12 != nullptr )
  {
    v88 = 1;
    v13 = v12;
    do
    {
      v14 = *v13++;
      v13[&v91 - v12 - 1] = v14;
    }
    while ( v14 != 0 );
    *v12 = 0;
  }
  v15 = -1;
  do
    ++v15;
  while ( v107[v15 - 1] != 0 );
  if ( (int)v15 < 3 )
    return 0xFFFFFFFFLL;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v93 = (int)v15;
  v19 = 0x1F8000001F81FFDLL;
  do
  {
    v20 = v107[v18 - 1];
    if ( v20 == 58 )
    {
      if ( v107[v18] == 58 )
      {
        if ( v4 != 0 )
          return 0xFFFFFFFFLL;
        v4 = 1;
        v7 = v17;
      }
      if ( v16 != 0 )
        return 0xFFFFFFFFLL;
      ++v5;
    }
    if ( v20 == 46 )
    {
      ++v6;
      *(_DWORD *)Buffer = 1;
      if ( v107[v18] == 46 || v17 == (_DWORD)v15 - 1 )
        return 0xFFFFFFFFLL;
      v16 = 1;
    }
    v21 = v20 - 46;
    if ( v21 > 0x38u || !_bittest64(&v19, v21) )
      return 0xFFFFFFFFLL;
    ++v18;
    ++v17;
  }
  while ( v18 < (int)v15 );
  v22 = (unsigned __int8)Destination;
  if ( Destination == 58 && v107[0] != 58 )
    return 0xFFFFFFFFLL;
  if ( v105[v17 + 255] == 58 && v105[v17 + 254] != 58 )
    return 0xFFFFFFFFLL;
  if ( v6 != 0 )
  {
    if ( v6 != 3 || v5 > 6 || v4 == 0 && v5 != 6 )
      return 0xFFFFFFFFLL;
    v23 = 7;
  }
  else
  {
    if ( v5 > 7 || v4 == 0 && v5 != 7 )
      return 0xFFFFFFFFLL;
    v23 = 8;
  }
  v24 = v23 - v5;
  v25 = 0;
  if ( Destination == 58 )
  {
    if ( v24 + 1 > 0 )
    {
      v26 = (unsigned int)(v24 + 1);
      do
      {
        v22 = (unsigned __int64)&v104;
        do
          ++v22;
        while ( *(_BYTE *)v22 != 0 );
        v27 = 0;
        do
        {
          v28 = a0000_5[v27++];
          *(_BYTE *)(v22 + v27 - 1) = v28;
        }
        while ( v28 != 0 );
        --v26;
      }
      while ( v26 != 0 );
    }
    v25 = 2;
  }
  if ( v25 != (_DWORD)v15 )
  {
    v36 = v7;
    v37 = v93;
    v38 = v25;
    v39 = 0;
    for ( i = 0; v38 < v37; ++v25 )
    {
      v22 = (unsigned __int8)v107[v38 - 1];
      if ( (_BYTE)v22 == 58 )
      {
        if ( i >= 5 )
          _report_rangecheckfailure(v22, v39);
        *(&String + i) = 0;
        sscanf(&String, "%x", &v87);
        if ( v87 > 0xFFFF )
          return 0xFFFFFFFFLL;
        snprintf(&String, 5u, "%04x", v87);
        v41 = &v104;
        do
          v30 = *++v41 == 0;
        while ( !v30 );
        v42 = 0;
        do
        {
          v43 = *(&String + v42++);
          v41[v42 - 1] = v43;
        }
        while ( v43 != 0 );
        v22 = (unsigned __int64)&v104;
        do
          ++v22;
        while ( *(_BYTE *)v22 != 0 );
        v44 = 0;
        do
        {
          v45 = asc_1804D9048[v44++];
          *(_BYTE *)(v22 + v44 - 1) = v45;
        }
        while ( v45 != 0 );
        v37 = v93;
        if ( v38 == v36 )
        {
          if ( v24 > 0 )
          {
            for ( j = (unsigned int)v24; j != 0; --j )
            {
              v47 = &v104;
              do
                v30 = *++v47 == 0;
              while ( !v30 );
              v48 = 0;
              do
              {
                v49 = a0000_7[v48++];
                v47[v48 - 1] = v49;
              }
              while ( v49 != 0 );
            }
            v37 = v93;
          }
          v22 = (unsigned int)v87;
          ++v25;
          ++v38;
          v39 = 0;
          i = 0;
          if ( v25 == (_DWORD)v15 - 1 )
            v22 = 0;
          v87 = v22;
        }
        else
        {
          v39 = 0;
          i = 0;
        }
      }
      else if ( (_BYTE)v22 == 46 )
      {
        if ( i >= 5 )
          _report_rangecheckfailure(v22, v39);
        *(&String + i) = 0;
        v50 = atoi(&String);
        v87 = v50;
        if ( v50 > 255 )
          return 0xFFFFFFFFLL;
        snprintf(&String, 5u, "%d", v50);
        v51 = &v104;
        do
          v30 = *++v51 == 0;
        while ( !v30 );
        v52 = 0;
        do
        {
          v53 = *(&String + v52++);
          v51[v52 - 1] = v53;
        }
        while ( v53 != 0 );
        v22 = (unsigned __int64)&v104;
        do
          ++v22;
        while ( *(_BYTE *)v22 != 0 );
        v54 = 0;
        do
        {
          v55 = asc_1804D9070[v54++];
          *(_BYTE *)(v22 + v54 - 1) = v55;
        }
        while ( v55 != 0 );
        v37 = v93;
        i = 0;
        v39 = 0;
      }
      else
      {
        *(&String + i) = v22;
        v39 = (unsigned int)(v39 + 1);
        ++i;
      }
      ++v38;
    }
    v56 = *(_DWORD *)Buffer;
    if ( *(_DWORD *)Buffer != 0 )
    {
      if ( (unsigned __int64)(int)v39 >= 5 )
        _report_rangecheckfailure(v22, v39);
      *(&String + (int)v39) = 0;
      v57 = atoi(&String);
      v87 = v57;
      if ( v57 <= 255 )
      {
        snprintf(&String, 5u, "%d", v57);
        v58 = &v104;
        do
          ++v58;
        while ( *v58 != 0 );
        v59 = 0;
        do
        {
          v60 = *(&String + v59++);
          v58[v59 - 1] = v60;
        }
        while ( v60 != 0 );
        goto LABEL_114;
      }
    }
    else
    {
      if ( (unsigned __int64)(int)v39 >= 5 )
        _report_rangecheckfailure(v22, v39);
      *(&String + (int)v39) = 0;
      sscanf(&String, "%x", &v87);
      if ( v87 <= 0xFFFF )
      {
        snprintf(&String, 5u, "%04x", v87);
        v61 = &v104;
        do
          ++v61;
        while ( *v61 != 0 );
        v62 = 0;
        do
        {
          v63 = *(&String + v62++);
          v61[v62 - 1] = v63;
        }
        while ( v63 != 0 );
LABEL_114:
        if ( a2 != 0 )
        {
          if ( v56 != 0 )
          {
            v94 = byte_18055123E;
            v95 = 0;
            v96 = 0;
            v97 = 0;
            v98 = 0;
            v99 = 0;
            v100 = 0;
            v101 = 0;
            v102 = 0;
            v103 = 0;
            v104 = 0;
            Buffer[0] = byte_18055123F;
            v64 = 0;
            v65 = 0;
            v66 = 0;
            v67 = 0;
            v68 = 1;
            *(_WORD *)&Buffer[1] = 0;
            Buffer[3] = 0;
            do
            {
              v69 = v105[v64];
              if ( v69 == 58 )
                ++v68;
              *(&v94 + v64++) = v69;
              ++v65;
            }
            while ( v68 < 7 );
            v70 = v65 + 1;
            if ( v70 >= 0x40 )
              _report_rangecheckfailure(v70, 0);
            *(&v94 + v70) = 0;
            v71 = &v105[v65];
            v72 = 0;
            while ( *v71 != 0 )
            {
              if ( *v71 == 46 )
              {
                ++v67;
                if ( v72 >= 4 )
                  _report_rangecheckfailure(v72, v66);
                Buffer[v72] = 0;
                v73 = atoi(Buffer);
                snprintf(Buffer, 4u, "%02x", v73);
                sub_18019E4B0(&v94, Buffer, 64);
                if ( v67 == 2 )
                {
                  v74 = (char *)&v85 + 79;
                  do
                    v30 = *++v74 == 0;
                  while ( !v30 );
                  v75 = 0;
                  do
                  {
                    v76 = asc_1804D908C[v75++];
                    v74[v75 - 1] = v76;
                  }
                  while ( v76 != 0 );
                }
                v66 = 0;
                v72 = 0;
                ++v71;
              }
              else
              {
                Buffer[v72] = *v71++;
                v66 = (unsigned int)(v66 + 1);
                ++v72;
              }
            }
            if ( (unsigned __int64)(int)v66 >= 4 )
              _report_rangecheckfailure(v72, v66);
            Buffer[(int)v66] = 0;
            v77 = atoi(Buffer);
            snprintf(Buffer, 4u, "%02x", v77);
            sub_18019E4B0(&v94, Buffer, 64);
            v78 = &v94;
            do
            {
              v79 = *v78++;
              v78[a2 - (_QWORD)&v94 - 1] = v79;
            }
            while ( v79 != 0 );
          }
          else
          {
            v80 = v105;
            do
            {
              v81 = *v80++;
              v80[a2 - (_QWORD)v105 - 1] = v81;
            }
            while ( v81 != 0 );
          }
          if ( v88 != 0 )
          {
            v82 = a2 - 1;
            do
              v30 = *(_BYTE *)++v82 == 0;
            while ( !v30 );
            v83 = 0;
            do
            {
              v84 = *(&v91 + v83++);
              *(_BYTE *)(v82 + v83 - 1) = v84;
            }
            while ( v84 != 0 );
          }
        }
        return 0;
      }
    }
    return 0xFFFFFFFFLL;
  }
  v29 = &v104;
  do
    v30 = *++v29 == 0;
  while ( !v30 );
  v31 = 0;
  do
  {
    v32 = a0000_6[v31++];
    v29[v31 - 1] = v32;
  }
  while ( v32 != 0 );
  if ( a2 == 0 )
    return 0;
  v33 = v105;
  v34 = a2 - (_QWORD)v105;
  do
  {
    v35 = *v33++;
    v33[v34 - 1] = v35;
  }
  while ( v35 != 0 );
  return 0;
}
