_DWORD *__fastcall sub_18003CC00(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64),
        __int64 (__fastcall *a4)(__int64, __int64),
        void (__fastcall *a5)(_DWORD *, __int64, __int64),
        __int64 a6)
{
  int v9; // edi
  char *v10; // rax
  char *v11; // r14
  _DWORD *v13; // rsi
  __int64 v14; // r15
  int v15; // ebx
  void (__fastcall *v16)(_DWORD *, __int64, __int64); // r9
  char *v17; // rdx
  __int64 v18; // r8
  int v19; // r10d
  int v20; // ecx
  int v21; // eax
  const char *v22; // r8
  __int64 v23; // rax
  double v24; // xmm0_8
  int v25; // eax
  int v26; // eax
  _DWORD *v27; // rbx
  int v28; // eax
  bool v29; // zf
  int v30; // ebx
  __int64 v31; // rax
  char *v32; // rdx
  int v33; // ebx
  char *v34; // r8
  char *v35; // rax
  __int64 v36; // rcx
  char *v37; // rax
  __int64 v38; // rcx
  int v39; // ebx
  char *v40; // rdx
  char *v41; // rax
  __int64 v42; // rcx
  _DWORD *v43; // rbx
  void (__fastcall *v44)(_DWORD *, __int64, __int64); // rax
  __int64 v45; // rdx
  int v46; // ebx
  char *v47; // rdx
  char *v48; // rax
  __int64 v49; // rcx
  char v50; // al
  int v51; // ebx
  char *v52; // rdx
  char *v53; // rax
  __int64 v54; // rcx
  _DWORD *v55; // rbx
  char *v56; // rdx
  char *v57; // rax
  __int64 v58; // rcx
  int v59; // eax
  unsigned __int8 *v60; // rax
  int v61; // ecx
  int v62; // edx
  _DWORD *v63; // rbx
  int v64; // eax
  _DWORD *v65; // rsi
  __int64 v66; // rax
  unsigned int v67; // eax
  void (__fastcall *v68)(_DWORD *, __int64, __int64); // r9
  _DWORD *v69; // rax
  int v70; // eax
  _DWORD *v71; // rax
  char *v72; // r8
  char *v73; // rax
  __int64 v74; // rcx
  char *v75; // rax
  __int64 v76; // rcx
  const char *v77; // r8
  char *v78; // r9
  char *v79; // rdx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  const char *v83; // r8
  __int64 v84; // [rsp+20h] [rbp-38h] BYREF
  int v85; // [rsp+28h] [rbp-30h]
  char *EndPtr; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v87; // [rsp+38h] [rbp-20h]
  __int64 v88; // [rsp+40h] [rbp-18h]

  v9 = 64;
  v88 = sub_18003F3D0();
  v10 = (char *)malloc(0x40u);
  v11 = v10;
  if ( v10 == nullptr )
  {
    sub_18003F2A0(aUnableToAlloca);
    return nullptr;
  }
  EndPtr = v10;
  v13 = nullptr;
  v87 = nullptr;
  v85 = 0;
  HIDWORD(v84) = 0;
  v14 = a1;
  if ( a3 != nullptr && a1 != 0 )
    LODWORD(v84) = a3(a1);
  else
    LODWORD(v84) = 4;
  v15 = a4(a2, (__int64)&v84 + 4);
  if ( v15 == -1 )
    goto LABEL_302;
  while ( 1 )
  {
    v16 = a5;
    v17 = EndPtr;
    v18 = 0x100002600LL;
    if ( v15 == 60 )
    {
      v19 = v84;
    }
    else
    {
      if ( (unsigned int)v15 > 0x20 )
        goto LABEL_53;
      if ( !_bittest64(&v18, (unsigned __int8)v15) || (v19 = v84, (_DWORD)v84 == 2) || (_DWORD)v84 == 5 )
      {
LABEL_13:
        if ( (unsigned int)v15 > 0x20 )
          goto LABEL_53;
        v20 = v85;
        v21 = v84;
        if ( _bittest64(&v18, (unsigned __int8)v15) )
        {
          if ( (_DWORD)v84 == 4 )
            v20 = 1;
          v85 = v20;
        }
        goto LABEL_54;
      }
    }
    if ( EndPtr <= v11 )
      goto LABEL_13;
    *EndPtr = 0;
    switch ( v19 )
    {
      case 1:
        v25 = strtol(v11, &EndPtr, 0);
        v23 = sub_18003B410(v14, v25);
        goto LABEL_36;
      case 2:
        v23 = sub_18003B440(v14, v11);
        goto LABEL_36;
      case 3:
        v24 = strtod(v11, &EndPtr);
        v23 = sub_18003B490(v14, v24);
        goto LABEL_36;
      case 4:
        v23 = sub_18003B4C0(v14, v85, v11);
LABEL_36:
        v13 = (_DWORD *)v23;
LABEL_37:
        v19 = v84;
        v16 = a5;
        v18 = 0x100002600LL;
        goto LABEL_38;
      default:
        break;
    }
    if ( v19 == 5 && *(_QWORD *)(v88 + 824) != 0 )
    {
      v13 = (_DWORD *)sub_18003B380(v14, 0, 0);
      if ( (*(unsigned int (__fastcall **)(_DWORD *, char *))(v88 + 824))(v13, v11) != 0 )
      {
        if ( v14 != 0 )
          v22 = *(const char **)(v14 + 48);
        else
          v22 = aNull_15;
        sub_18003F2A0("Bad custom value '%s' in parent <%s>!", v11, v22);
        sub_18003B1F0(v13);
        v13 = nullptr;
      }
      goto LABEL_37;
    }
    v13 = nullptr;
LABEL_38:
    if ( *EndPtr != 0 )
    {
      if ( v14 != 0 )
        v78 = *(char **)(v14 + 48);
      else
        v78 = aNull_17;
      v79 = aReal;
      if ( v19 == 1 )
        v79 = aInteger;
      sub_18003F2A0(aBadSValueSInPa, v79, v11, v78, v84);
      goto LABEL_302;
    }
    v17 = v11;
    EndPtr = v11;
    if ( (unsigned int)v15 > 0x20 || !_bittest64(&v18, (unsigned __int8)v15) || (v85 = 1, v19 != 4) )
      v85 = 0;
    if ( v13 == nullptr && v19 != -1 )
    {
      if ( v14 != 0 )
        v77 = *(const char **)(v14 + 48);
      else
        v77 = aNull_16;
      sub_18003F2A0("Unable to add value node of type %s to parent <%s>!", off_1803E3488[v19], v77);
      goto LABEL_327;
    }
    if ( v16 != nullptr )
    {
      v16(v13, 2, a6);
      v26 = sub_18003B620(v13);
      v17 = EndPtr;
      if ( v26 == 0 )
        v13 = nullptr;
    }
    v18 = 0x100002600LL;
    if ( v87 != nullptr )
    {
      v13 = v87;
LABEL_53:
      v20 = v85;
      v21 = v84;
      goto LABEL_54;
    }
    v21 = v84;
    v20 = v85;
    if ( v13 != nullptr )
      v87 = v13;
    else
      v13 = v87;
LABEL_54:
    if ( v15 == 60 )
      break;
    if ( v15 == 38 )
    {
      v15 = sub_18003CA40(v14, a2, (__int64)&v84 + 4, a4);
      if ( v15 == -1 )
        goto LABEL_327;
      v72 = EndPtr;
      if ( EndPtr >= &v11[v9 - 4] )
      {
        if ( v9 >= 1024 )
          v9 += 1024;
        else
          v9 *= 2;
        v73 = (char *)realloc(v11, v9);
        if ( v73 == nullptr )
          goto LABEL_326;
        v74 = v73 - v11;
        v11 = v73;
        v72 = &EndPtr[v74];
        EndPtr += v74;
      }
      if ( v15 < 128 )
      {
        *v72 = v15;
LABEL_289:
        ++EndPtr;
        goto LABEL_290;
      }
      if ( v15 < 2048 )
      {
        *v72 = (v15 >> 6) | 0xC0;
LABEL_288:
        *++EndPtr = v15 & 0x3F | 0x80;
        goto LABEL_289;
      }
      if ( v15 < 0x10000 )
      {
        *v72 = (v15 >> 12) | 0xE0;
LABEL_287:
        *++EndPtr = (v15 >> 6) & 0x3F | 0x80;
        goto LABEL_288;
      }
      *v72 = (v15 >> 18) | 0xF0;
      goto LABEL_286;
    }
    if ( v21 == 2 || v21 == 5 || (unsigned int)v15 > 0x20 || !_bittest64(&v18, (unsigned __int8)v15) )
    {
      if ( v17 >= &v11[v9 - 4] )
      {
        if ( v9 >= 1024 )
          v9 += 1024;
        else
          v9 *= 2;
        v75 = (char *)realloc(v11, v9);
        if ( v75 == nullptr )
        {
LABEL_326:
          free(v11);
          sub_18003F2A0("Unable to expand string buffer to %d bytes!", v9);
          goto LABEL_327;
        }
        v76 = v75 - v11;
        v11 = v75;
        v17 = &EndPtr[v76];
        EndPtr += v76;
      }
      if ( v15 < 128 )
      {
        *v17 = v15;
        goto LABEL_289;
      }
      if ( v15 < 2048 )
      {
        *v17 = (v15 >> 6) | 0xC0;
        goto LABEL_288;
      }
      if ( v15 < 0x10000 )
      {
        *v17 = (v15 >> 12) | 0xE0;
        goto LABEL_287;
      }
      *v17 = (v15 >> 18) | 0xF0;
LABEL_286:
      *++EndPtr = (v15 >> 12) & 0x3F | 0x80;
      goto LABEL_287;
    }
LABEL_290:
    v15 = a4(a2, (__int64)&v84 + 4);
    if ( v15 == -1 )
      goto LABEL_302;
    v13 = v87;
  }
  if ( v20 != 0 && v21 == 4 )
  {
    v27 = (_DWORD *)sub_18003B4C0(v14, v20, byte_1804F68D0);
    v28 = (int)a5;
    if ( a5 != nullptr )
    {
      a5(v27, 2, a6);
      v29 = (unsigned int)sub_18003B620(v27) == 0;
      v28 = 0;
      if ( v29 )
        v27 = nullptr;
    }
    if ( v13 == nullptr )
    {
      if ( v27 != nullptr )
        v13 = v27;
      v87 = v13;
    }
    v85 = v28;
  }
  EndPtr = v11;
  v30 = ((__int64 (__fastcall *)(__int64, char *, __int64, void (__fastcall *)(_DWORD *, __int64, __int64)))a4)(
          a2,
          (char *)&v84 + 4,
          v18,
          v16);
  if ( v30 != -1 )
  {
    while ( 1 )
    {
      if ( (unsigned int)v30 <= 0x3E )
      {
        v31 = 0x4000000100002600LL;
        if ( _bittest64(&v31, (unsigned __int8)v30) )
          goto LABEL_110;
      }
      v32 = EndPtr;
      switch ( v30 )
      {
        case '&':
          v33 = sub_18003CA40(v14, a2, (__int64)&v84 + 4, a4);
          if ( v33 == -1 )
            goto LABEL_327;
          v34 = EndPtr;
          if ( EndPtr >= &v11[v9 - 4] )
          {
            if ( v9 >= 1024 )
              v9 += 1024;
            else
              v9 *= 2;
            v35 = (char *)realloc(v11, v9);
            if ( v35 == nullptr )
              goto LABEL_326;
            v36 = v35 - v11;
            v11 = v35;
            v34 = &EndPtr[v36];
            EndPtr += v36;
          }
          if ( v33 >= 128 )
          {
            if ( v33 < 2048 )
            {
              *v34 = (v33 >> 6) | 0xC0;
LABEL_89:
              *++EndPtr = v33 & 0x3F | 0x80;
              ++EndPtr;
              goto LABEL_109;
            }
            if ( v33 >= 0x10000 )
            {
              *v34 = (v33 >> 18) | 0xF0;
              *++EndPtr = (v33 >> 12) & 0x3F | 0x80;
              *++EndPtr = (v33 >> 6) & 0x3F | 0x80;
              goto LABEL_89;
            }
            *v34 = (v33 >> 12) | 0xE0;
            *++EndPtr = (v33 >> 6) & 0x3F | 0x80;
            *++EndPtr = v33 & 0x3F | 0x80;
            ++EndPtr;
          }
          else
          {
            *v34 = v33;
            ++EndPtr;
          }
LABEL_109:
          v30 = a4(a2, (__int64)&v84 + 4);
          if ( v30 == -1 )
            goto LABEL_110;
          break;
        case '/':
          goto LABEL_69;
        case '<':
          sub_18003F2A0(aBareInElement, EndPtr);
          goto LABEL_327;
        default:
          goto LABEL_70;
      }
    }
LABEL_69:
    if ( EndPtr > v11 )
      goto LABEL_111;
LABEL_70:
    if ( EndPtr >= &v11[v9 - 4] )
    {
      if ( v9 >= 1024 )
        v9 += 1024;
      else
        v9 *= 2;
      v37 = (char *)realloc(v11, v9);
      if ( v37 == nullptr )
        goto LABEL_326;
      v38 = v37 - v11;
      v11 = v37;
      v32 = &EndPtr[v38];
      EndPtr += v38;
    }
    if ( v30 >= 128 )
    {
      if ( v30 >= 2048 )
      {
        if ( v30 >= 0x10000 )
        {
          *v32 = (v30 >> 18) | 0xF0;
          *++EndPtr = (v30 >> 12) & 0x3F | 0x80;
        }
        else
        {
          *v32 = (v30 >> 12) | 0xE0;
        }
        *++EndPtr = (v30 >> 6) & 0x3F | 0x80;
      }
      else
      {
        *v32 = (v30 >> 6) | 0xC0;
      }
      *++EndPtr = v30 & 0x3F | 0x80;
    }
    else
    {
      *v32 = v30;
    }
    v32 = ++EndPtr;
    if ( EndPtr - v11 == 1 && *v11 == 63 )
      goto LABEL_111;
    if ( EndPtr - v11 == 3 )
    {
      if ( strncmp(v11, asc_180492B34, 3u) == 0 )
        goto LABEL_110;
      v32 = EndPtr;
    }
    if ( v32 - v11 == 8 && strncmp(v11, aCdata, 8u) == 0 )
      goto LABEL_110;
    goto LABEL_109;
  }
LABEL_110:
  v32 = EndPtr;
LABEL_111:
  *v32 = 0;
  if ( strcmp(v11, asc_180492B74) != 0 )
  {
    if ( strcmp(v11, aCdata_0) == 0 )
    {
      v46 = a4(a2, (__int64)&v84 + 4);
      if ( v46 == -1 )
      {
LABEL_158:
        sub_18003F2A0(aEarlyEofInCdat);
        goto LABEL_327;
      }
      while ( v46 != 62 || strncmp(EndPtr - 2, asc_180492C44, 2u) != 0 )
      {
        v47 = EndPtr;
        if ( EndPtr >= &v11[v9 - 4] )
        {
          if ( v9 >= 1024 )
            v9 += 1024;
          else
            v9 *= 2;
          v48 = (char *)realloc(v11, v9);
          if ( v48 == nullptr )
            goto LABEL_326;
          v49 = v48 - v11;
          v11 = v48;
          v47 = &EndPtr[v49];
          EndPtr += v49;
        }
        if ( v46 >= 128 )
        {
          if ( v46 >= 2048 )
          {
            if ( v46 >= 0x10000 )
            {
              *v47 = (v46 >> 18) | 0xF0;
              *++EndPtr = (v46 >> 12) & 0x3F | 0x80;
            }
            else
            {
              *v47 = (v46 >> 12) | 0xE0;
            }
            *++EndPtr = (v46 >> 6) & 0x3F | 0x80;
          }
          else
          {
            *v47 = (v46 >> 6) | 0xC0;
          }
          *++EndPtr = v46 & 0x3F | 0x80;
        }
        else
        {
          *v47 = v46;
        }
        ++EndPtr;
        v46 = a4(a2, (__int64)&v84 + 4);
        if ( v46 == -1 )
          goto LABEL_158;
      }
      *EndPtr = 0;
      v43 = (_DWORD *)sub_18003B3C0(v14, v11);
      if ( v43 == nullptr )
      {
        if ( v14 != 0 )
          sub_18003F2A0("Unable to add CDATA node to parent <%s>!", *(const char **)(v14 + 48));
        else
          sub_18003F2A0("Unable to add CDATA node to parent <%s>!", aNull_19);
        goto LABEL_327;
      }
      v44 = a5;
      if ( a5 == nullptr )
        goto LABEL_163;
      v45 = 0;
LABEL_162:
      v44(v43, v45, a6);
      if ( (unsigned int)sub_18003B620(v43) != 0 )
      {
LABEL_163:
        if ( v13 == nullptr )
        {
          v87 = v43;
          EndPtr = v11;
          goto LABEL_290;
        }
      }
LABEL_253:
      EndPtr = v11;
      goto LABEL_290;
    }
    v50 = *v11;
    if ( *v11 == 63 )
    {
      v51 = a4(a2, (__int64)&v84 + 4);
      if ( v51 == -1 )
      {
LABEL_186:
        sub_18003F2A0(aEarlyEofInProc);
        goto LABEL_327;
      }
      while ( 1 )
      {
        v52 = EndPtr;
        if ( v51 == 62 && EndPtr > v11 && *(EndPtr - 1) == 63 )
          break;
        if ( EndPtr >= &v11[v9 - 4] )
        {
          if ( v9 >= 1024 )
            v9 += 1024;
          else
            v9 *= 2;
          v53 = (char *)realloc(v11, v9);
          if ( v53 == nullptr )
            goto LABEL_326;
          v54 = v53 - v11;
          v11 = v53;
          v52 = &EndPtr[v54];
          EndPtr += v54;
        }
        if ( v51 >= 128 )
        {
          if ( v51 >= 2048 )
          {
            if ( v51 >= 0x10000 )
            {
              *v52 = (v51 >> 18) | 0xF0;
              *++EndPtr = (v51 >> 12) & 0x3F | 0x80;
            }
            else
            {
              *v52 = (v51 >> 12) | 0xE0;
            }
            *++EndPtr = (v51 >> 6) & 0x3F | 0x80;
          }
          else
          {
            *v52 = (v51 >> 6) | 0xC0;
          }
          *++EndPtr = v51 & 0x3F | 0x80;
        }
        else
        {
          *v52 = v51;
        }
        ++EndPtr;
        v51 = a4(a2, (__int64)&v84 + 4);
        if ( v51 == -1 )
          goto LABEL_186;
      }
      *EndPtr = 0;
      v55 = (_DWORD *)sub_18003B3C0(v14, v11);
      if ( v55 == nullptr )
      {
        if ( v14 != 0 )
          sub_18003F2A0("Unable to add processing instruction node to parent <%s>!", *(const char **)(v14 + 48));
        else
          sub_18003F2A0("Unable to add processing instruction node to parent <%s>!", aNull_20);
        goto LABEL_327;
      }
    }
    else
    {
      if ( v50 != 33 )
      {
        if ( v50 == 47 )
        {
          if ( v14 == 0 )
          {
            sub_18003F2A0("Mismatched close tag <%s> under parent <%s>!", v11, aNull_22);
            goto LABEL_327;
          }
          v60 = (unsigned __int8 *)(v11 + 1);
          do
          {
            v61 = v60[*(_QWORD *)(v14 + 48) - (_QWORD)(v11 + 1)];
            v62 = *v60 - v61;
            if ( v62 != 0 )
              break;
            ++v60;
          }
          while ( v61 != 0 );
          if ( v62 != 0 )
          {
            sub_18003F2A0("Mismatched close tag <%s> under parent <%s>!", v11, *(const char **)(v14 + 48));
            goto LABEL_327;
          }
          for ( ; v30 != 62; v30 = a4(a2, (__int64)&v84 + 4) )
          {
            if ( v30 == -1 )
              break;
          }
          v63 = (_DWORD *)v14;
          v14 = *(_QWORD *)(v14 + 24);
          if ( a5 != nullptr )
          {
            a5(v63, 4, a6);
            sub_18003B620(v63);
          }
          if ( a3 != nullptr && v14 != 0 )
          {
            v64 = a3(v14);
            EndPtr = v11;
            LODWORD(v84) = v64;
            goto LABEL_290;
          }
        }
        else
        {
          v65 = (_DWORD *)sub_18003B3C0(v14, v11);
          if ( v65 == nullptr )
          {
            if ( v14 != 0 )
              sub_18003F2A0("Unable to add element node to parent <%s>!", *(const char **)(v14 + 48));
            else
              sub_18003F2A0("Unable to add element node to parent <%s>!", aNull_23);
            goto LABEL_327;
          }
          if ( (unsigned int)v30 <= 0x20 && (v66 = 0x100002600LL, _bittest64(&v66, (unsigned __int8)v30)) )
          {
            v30 = sub_18003DDE0(v65, a2, (char *)&v84 + 4, a4);
            if ( v30 == -1 )
              goto LABEL_327;
          }
          else if ( v30 == 47 )
          {
            v67 = a4(a2, (__int64)&v84 + 4);
            if ( v67 != 62 )
            {
              sub_18003F2A0("Expected > but got '%c' instead for element <%s/>!", v67, v11);
              sub_18003B1F0(v65);
              goto LABEL_327;
            }
          }
          v68 = a5;
          if ( a5 != nullptr )
          {
            a5(v65, 5, a6);
            v68 = a5;
          }
          v69 = v87;
          if ( v87 == nullptr )
            v69 = v65;
          v87 = v69;
          if ( v30 == -1 )
            goto LABEL_302;
          if ( v30 == 47 )
          {
            if ( v68 != nullptr )
            {
              v68(v65, 4, a6);
              if ( (unsigned int)sub_18003B620(v65) == 0 )
              {
                v71 = v87;
                if ( v87 == v65 )
                  v71 = nullptr;
                v87 = v71;
              }
            }
          }
          else
          {
            v14 = (__int64)v65;
            if ( a3 != nullptr )
            {
              v70 = a3((__int64)v65);
              EndPtr = v11;
              LODWORD(v84) = v70;
              goto LABEL_290;
            }
          }
        }
        goto LABEL_253;
      }
      while ( v30 != 62 )
      {
        if ( v30 == 38 )
        {
          v30 = sub_18003CA40(v14, a2, (__int64)&v84 + 4, a4);
          if ( v30 == -1 )
            goto LABEL_327;
        }
        v56 = EndPtr;
        if ( EndPtr >= &v11[v9 - 4] )
        {
          if ( v9 >= 1024 )
            v9 += 1024;
          else
            v9 *= 2;
          v57 = (char *)realloc(v11, v9);
          if ( v57 == nullptr )
            goto LABEL_326;
          v58 = v57 - v11;
          v11 = v57;
          v56 = &EndPtr[v58];
          EndPtr += v58;
        }
        if ( v30 >= 128 )
        {
          if ( v30 >= 2048 )
          {
            if ( v30 >= 0x10000 )
            {
              *v56 = (v30 >> 18) | 0xF0;
              *++EndPtr = (v30 >> 12) & 0x3F | 0x80;
            }
            else
            {
              *v56 = (v30 >> 12) | 0xE0;
            }
            *++EndPtr = (v30 >> 6) & 0x3F | 0x80;
          }
          else
          {
            *v56 = (v30 >> 6) | 0xC0;
          }
          *++EndPtr = v30 & 0x3F | 0x80;
        }
        else
        {
          *v56 = v30;
        }
        ++EndPtr;
        v30 = a4(a2, (__int64)&v84 + 4);
        if ( v30 == -1 )
        {
          sub_18003F2A0(aEarlyEofInDecl);
          goto LABEL_327;
        }
      }
      *EndPtr = 0;
      v55 = (_DWORD *)sub_18003B3C0(v14, v11);
      if ( v55 == nullptr )
      {
        if ( v14 != 0 )
          sub_18003F2A0("Unable to add declaration node to parent <%s>!", *(const char **)(v14 + 48));
        else
          sub_18003F2A0("Unable to add declaration node to parent <%s>!", aNull_21);
        goto LABEL_327;
      }
    }
    if ( a5 == nullptr || (a5(v55, 3, a6), (unsigned int)sub_18003B620(v55) != 0) )
    {
      if ( v13 == nullptr )
        v13 = v55;
      v87 = v13;
      if ( v14 == 0 )
      {
        v14 = (__int64)v55;
        if ( a3 != nullptr )
        {
          v59 = a3((__int64)v55);
          EndPtr = v11;
          LODWORD(v84) = v59;
          goto LABEL_290;
        }
      }
    }
    goto LABEL_253;
  }
  v39 = a4(a2, (__int64)&v84 + 4);
  if ( v39 == -1 )
  {
LABEL_134:
    sub_18003F2A0(aEarlyEofInComm);
LABEL_327:
    sub_18003B1F0(v87);
    free(v11);
    return nullptr;
  }
  while ( 1 )
  {
    v40 = EndPtr;
    if ( v39 == 62 && EndPtr > v11 + 4 && *(EndPtr - 3) != 45 && *(EndPtr - 2) == 45 && *(EndPtr - 1) == 45 )
      break;
    if ( EndPtr >= &v11[v9 - 4] )
    {
      if ( v9 >= 1024 )
        v9 += 1024;
      else
        v9 *= 2;
      v41 = (char *)realloc(v11, v9);
      if ( v41 == nullptr )
        goto LABEL_326;
      v42 = v41 - v11;
      v11 = v41;
      v40 = &EndPtr[v42];
      EndPtr += v42;
    }
    if ( v39 >= 128 )
    {
      if ( v39 >= 2048 )
      {
        if ( v39 >= 0x10000 )
        {
          *v40 = (v39 >> 18) | 0xF0;
          *++EndPtr = (v39 >> 12) & 0x3F | 0x80;
        }
        else
        {
          *v40 = (v39 >> 12) | 0xE0;
        }
        *++EndPtr = (v39 >> 6) & 0x3F | 0x80;
      }
      else
      {
        *v40 = (v39 >> 6) | 0xC0;
      }
      *++EndPtr = v39 & 0x3F | 0x80;
    }
    else
    {
      *v40 = v39;
    }
    ++EndPtr;
    v39 = a4(a2, (__int64)&v84 + 4);
    if ( v39 == -1 )
      goto LABEL_134;
  }
  *EndPtr = 0;
  v43 = (_DWORD *)sub_18003B3C0(v14, v11);
  if ( v43 != nullptr )
  {
    v44 = a5;
    if ( a5 != nullptr )
    {
      v45 = 1;
      goto LABEL_162;
    }
    goto LABEL_163;
  }
  if ( v14 != 0 )
    sub_18003F2A0("Unable to add comment node to parent <%s>!", *(const char **)(v14 + 48));
  else
    sub_18003F2A0("Unable to add comment node to parent <%s>!", aNull_18);
LABEL_302:
  free(v11);
  if ( v14 == 0 )
    return v87;
  v80 = *(_QWORD *)(v14 + 24);
  v81 = v14 + 24;
  v82 = v14;
  if ( v80 == a1 )
    return (_DWORD *)v14;
  do
  {
    if ( v80 == 0 )
      break;
    v14 = v80;
    v80 = *(_QWORD *)(v80 + 24);
  }
  while ( v80 != a1 );
  if ( v82 == v14 )
    return (_DWORD *)v14;
  if ( *(_QWORD *)v81 != 0 )
    v83 = *(const char **)(*(_QWORD *)v81 + 48LL);
  else
    v83 = aNull_24;
  sub_18003F2A0("Missing close tag </%s> under parent <%s>!", *(const char **)(v82 + 48), v83);
  sub_18003B1F0(v87);
  return nullptr;
}
