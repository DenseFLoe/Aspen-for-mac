__int64 __fastcall sub_18009F930(
        char *a1,
        char *a2,
        _DWORD *a3,
        int *a4,
        int *a5,
        char *Str,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // edi
  const char *v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 result; // rax
  int v19; // ebx
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  char v23; // cl
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  const char *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rsi
  int v31; // r12d
  __int64 i; // rdi
  int v33; // ebx
  __int64 v34; // rsi
  unsigned int v35; // ecx
  char *v36; // rdx
  unsigned __int64 v37; // rax
  char *v39; // rcx
  char v40; // al
  int v41; // eax
  unsigned int v42; // eax
  int v43; // eax
  int v44; // [rsp+B0h] [rbp-80h] BYREF
  _DWORD v45[3]; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v46; // [rsp+C0h] [rbp-70h]
  _BYTE v47[4]; // [rsp+D0h] [rbp-60h] BYREF
  _BYTE v48[1500]; // [rsp+D4h] [rbp-5Ch] BYREF
  char v49[1504]; // [rsp+6B0h] [rbp+580h] BYREF
  int v50[4]; // [rsp+C90h] [rbp+B60h] BYREF
  char v51[9]; // [rsp+CA0h] [rbp+B70h] BYREF
  __int16 v52; // [rsp+CA9h] [rbp+B79h]
  char v53; // [rsp+CABh] [rbp+B7Bh]
  char v54[8]; // [rsp+CB0h] [rbp+B80h] BYREF
  int v55; // [rsp+CB8h] [rbp+B88h]
  char v56[8]; // [rsp+CC0h] [rbp+B90h] BYREF
  int v57; // [rsp+CC8h] [rbp+B98h]
  _BYTE v58[9]; // [rsp+CD0h] [rbp+BA0h] BYREF
  __int16 v59; // [rsp+CD9h] [rbp+BA9h]
  char v60; // [rsp+CDBh] [rbp+BABh]
  char Buffer[8]; // [rsp+CE0h] [rbp+BB0h] BYREF
  int v62; // [rsp+CE8h] [rbp+BB8h]
  char Source[112]; // [rsp+CF0h] [rbp+BC0h] BYREF
  _BYTE v64[9]; // [rsp+D60h] [rbp+C30h] BYREF
  __int64 v65; // [rsp+D69h] [rbp+C39h]
  __int64 v66; // [rsp+D71h] [rbp+C41h]
  char v67[96]; // [rsp+D80h] [rbp+C50h] BYREF
  char Destination[112]; // [rsp+DE0h] [rbp+CB0h] BYREF
  _BYTE v69[112]; // [rsp+E50h] [rbp+D20h] BYREF
  __int64 v70[202]; // [rsp+EC0h] [rbp+D90h] BYREF
  _BYTE v71[7504]; // [rsp+1510h] [rbp+13E0h] BYREF
  char v72[7504]; // [rsp+3260h] [rbp+3130h] BYREF
  __int64 v73[938]; // [rsp+4FB0h] [rbp+4E80h] BYREF

  *(_QWORD *)&v45[1] = a7;
  *(_QWORD *)v56 = a9;
  *(_QWORD *)Buffer = a10;
  *(_QWORD *)v51 = a3;
  v58[0] = byte_180526B49;
  *(_QWORD *)&v58[1] = 0;
  v59 = 0;
  v60 = 0;
  v64[0] = byte_180526B4A;
  v46 = (__int64)a4;
  v45[0] = 1;
  *(_QWORD *)&v64[1] = 0;
  v65 = 0;
  v66 = 0;
  memset(v70, 0, 0x64Du);
  if ( a5 == nullptr
    || a4 == nullptr
    || a3 == nullptr
    || a1 == nullptr
    || *a1 == 0
    || a2 == nullptr
    || *a4 < 0
    || *a3 == 0
    || (unsigned int)*a5 > 0x3FFF )
  {
    goto LABEL_20;
  }
  sub_180025630(
    2u,
    off_1804A2818[0],
    362,
    "Called with ( %s, %s,%lX, %lX, %lX)",
    a1,
    a2,
    (_DWORD)a3,
    (_DWORD)a4,
    (_DWORD)a5);
  if ( *a4 > 1827 )
    *a4 = 1827;
  v14 = sub_18000A760();
  if ( *a5 != 0 )
  {
    v16 = sub_18000F130(*a5, v49, &v44, 0);
    if ( v16 != 0 )
      goto LABEL_32;
    if ( *a5 != v44 )
    {
      sub_180025630(4u, off_1804A2818[0], 399, (const char *)0xB4);
      goto LABEL_20;
    }
  }
  else
  {
    *a5 = 4;
  }
  if ( Str != nullptr )
  {
    if ( (unsigned int)sub_18001FBC0(Str, 1) != 1 )
    {
      memset(Destination, 0, 0x65u);
      v15 = Str;
      goto LABEL_24;
    }
LABEL_20:
    v17 = 11;
    return sub_180026340(v17, 0);
  }
  v15 = asc_1804A205C;
LABEL_24:
  strncpy(Destination, v15, 0x64u);
  Destination[100] = 0;
  *(_QWORD *)v54 = sub_180033F10(a1, a2);
  if ( *(_QWORD *)v54 == 0 )
    return 3355447303LL;
  v50[0] = 0;
  v19 = sub_1800AA170();
  if ( v19 == (unsigned int)sub_18000E9E0() )
  {
    sub_18000EA30((unsigned int *)v50, 4);
  }
  else
  {
    v50[0] = v19;
    v50[1] = 0;
  }
  v16 = sub_18000F130(0x3FFF, v47, &v44, 0);
  if ( v14 == 0 )
  {
    if ( v16 == 0 )
      goto LABEL_31;
LABEL_32:
    v17 = v16;
    return sub_180026340(v17, 0);
  }
  if ( v16 != 0 )
    goto LABEL_32;
  v20 = v48;
  do
  {
    v21 = v20[a127001_4 - v48];
    v22 = *v20 - v21;
    if ( v22 != 0 )
      break;
    ++v20;
  }
  while ( v21 != 0 );
  v23 = v48[0];
  if ( v22 == 0 )
    v23 = byte_180526B4C;
  v48[0] = v23;
LABEL_31:
  v16 = sub_18000DB10((__int64)v47, (__int64)v70, 1613);
  if ( v16 != 0 )
    goto LABEL_32;
  v67[0] = 0;
  v24 = -1;
  do
    ++v24;
  while ( a1[v24] != 0 );
  if ( v24 <= 0x46 )
  {
    v25 = -1;
    do
      ++v25;
    while ( a2[v25] != 0 );
    if ( v25 <= 0xC )
    {
      snprintf(v67, 0x52u, "%s ver %s", a1, a2);
      memset(Source, 0, 0x64u);
      v26 = (const char *)sub_180008EF0();
      if ( v26 != nullptr )
        strncpy(Source, v26, 0x63u);
      if ( strcmp(Source, aNoNet_78) == 0
        || strcmp(Source, aNoNet_79) == 0
        || strcmp(Source, aNoNet_80) == 0
        || strcmp(Source, aNoNet_81) == 0 )
      {
        v17 = 129;
        return sub_180026340(v17, 0);
      }
      sub_180009D60(aNoNet_82);
      v27 = sub_1800A2910(a1, a2);
      v28 = v27;
      if ( v27 == 81 || v27 == 99 )
      {
        if ( a8 == 1 )
        {
          sub_180009D60(Source);
          return v28;
        }
        goto LABEL_99;
      }
      v29 = sub_18000A2C0();
      v30 = v46;
      v31 = v29;
      for ( i = 0; (v50[i] != 0 || i == 0) && i < 4; ++i )
      {
        if ( v31 < 30 )
          sub_18000A1F0(30);
        v33 = sub_18001E0F0();
        sub_180009D60(Source);
        v28 = sub_1800A0350(
                (int)a1,
                (int)a2,
                *(int *)v51,
                (int)a5,
                v30,
                (__int64)Destination,
                *(__int64 *)&v45[1],
                *(__int64 *)v54,
                (__int64)v73,
                Source,
                0,
                *(__int64 *)v56,
                *(__int64 *)Buffer,
                v50[i],
                (__int64)v45,
                (__int64)v70,
                0,
                (__int64)v58,
                (__int64)v64,
                0,
                v33);
        sub_18000A1F0(v31);
        if ( (unsigned int)sub_180008D00() == 1038 )
          sub_180025630(2u, off_1804A27D0[0], 591, "Return code from mid function call: %ld", v28);
        if ( v28 != 6 )
          break;
      }
      v34 = -1;
      switch ( v28 )
      {
        case 0u:
          v28 = sub_1800A20A0(v73, v70, 0);
          if ( v28 != 0 )
          {
            v69[0] = byte_180526B6A;
            memset(&v69[1], 0, 0x64u);
            sub_1800A1BC0((unsigned int)Source, (_DWORD)a1, (_DWORD)a2, (unsigned int)v73, (__int64)v69, 0, 0);
LABEL_76:
            v35 = v28;
LABEL_100:
            sub_180026340(v35, (__int64)v67);
            sub_180009D60(Source);
            return v28;
          }
          sub_180009D60(aNoNet_83);
          v27 = sub_1800A2490(a1, a2, v71, v69);
          v28 = v27;
          if ( v27 == 0 )
          {
            sub_180009D60(Source);
            v51[0] = byte_180526B4F;
            *(_QWORD *)&v51[1] = 0;
            v52 = 0;
            v53 = 0;
            *(_QWORD *)Buffer = 0;
            v62 = 0;
            *(_QWORD *)v56 = 0;
            v57 = 0;
            *(_QWORD *)v54 = 0;
            v55 = 0;
            sprintf(Buffer, "%d", 0);
            sprintf(v56, "%d", *a5);
            sprintf(v54, "%d", *(_DWORD *)v46);
            v36 = sub_180035770(asc_1804A2108, 5, (__int64)Buffer, (__int64)v70);
            if ( v36 == nullptr )
              return v28 + 38;
            v37 = -1;
            do
              ++v37;
            while ( v36[v37] != 0 );
            if ( v37 > 0x1D4C )
            {
              free(v36);
              return 13;
            }
            while ( v36[++v34] != 0 )
              ;
            v36[v34] = 0;
            v39 = v36;
            do
            {
              v40 = *v39++;
              v39[v71 - v36 - 1] = v40;
            }
            while ( v40 != 0 );
            free(v36);
            v41 = sub_18001E0F0();
            sprintf(v51, "%d", v41);
            v42 = sub_18011B1C0(
                    (_DWORD)a1,
                    (_DWORD)a2,
                    (unsigned int)v51,
                    (unsigned int)aCommuterCodeAc,
                    (__int64)v71,
                    (__int64)v72,
                    *(__int64 *)&v45[1],
                    (__int64)Destination,
                    0);
            v28 = v42;
            if ( v42 != 0 )
            {
              if ( v42 <= 0xE )
              {
                v43 = 16424;
                if ( _bittest(&v43, (unsigned __int8)v28) )
                  goto LABEL_76;
              }
              if ( v28 == -939519992 )
                goto LABEL_76;
              v27 = sub_180035E40(v72, 8u);
              v28 = v27;
            }
            else
            {
              if ( strcmp(v72, aCommuterAcknow) != 0 && strcmp(v72, aNotSupported_7) != 0 )
              {
                sub_180026340(0, (__int64)v67);
LABEL_91:
                sub_180009D60(Source);
                return 0;
              }
              v27 = sub_1800A26A0(a1, a2);
              v28 = v27;
              if ( v27 == 0 )
                goto LABEL_91;
            }
          }
LABEL_99:
          v35 = v27;
          goto LABEL_100;
        case 0x19u:
          sub_180026340(3u, (__int64)v67);
          sub_180009D60(Source);
          return 3;
        case 0x4Fu:
          result = sub_180076E40(1u);
          if ( (_DWORD)result == 0 )
          {
            v27 = sub_1800A26A0(a1, a2);
            v28 = v27;
            if ( v27 != 0 )
            {
              if ( v27 == 18 || v27 == 91 )
              {
                sub_180026340(0x4Fu, (__int64)v67);
                sub_180009D60(Source);
                return 79;
              }
              goto LABEL_99;
            }
            return 0;
          }
          return result;
        default:
          goto LABEL_76;
      }
    }
  }
  return 11;
}
