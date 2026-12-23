__int16 __fastcall sub_180102010(__int64 a1, int a2, int a3, __int16 *a4, DWORD a5, _WORD *a6, size_t Size, _DWORD *a8)
{
  _DWORD *v8; // r12
  unsigned int v9; // edi
  __int64 v10; // r15
  __int16 result; // ax
  int v12; // eax
  __int16 *v13; // rbx
  HANDLE FileA; // rax
  __int16 v15; // bp
  __int16 v16; // r13
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rcx
  _BYTE *v21; // r11
  _BYTE *v22; // r11
  __int64 i; // rcx
  _DWORD *v24; // r11
  char v25; // al
  HANDLE v26; // rsi
  __int16 v27; // bx
  HANDLE v28; // rbx
  HANDLE v29; // rsi
  HANDLE v30; // rbx
  __int16 v31; // bx
  unsigned int v32; // edx
  _BYTE *v33; // rcx
  char v34; // al
  unsigned int v35; // r13d
  unsigned int v36; // r14d
  bool v37; // zf
  char v38; // al
  char *v39; // rbx
  char *v40; // r15
  unsigned int v41; // esi
  __int64 v42; // r12
  char v43; // al
  char v44; // dl
  __int16 *v45; // r8
  int v46; // ebx
  __int16 v47; // ax
  char v48; // al
  HANDLE v49; // rbx
  unsigned int v50; // esi
  DWORD v51; // ebx
  HANDLE v52; // rax
  __int16 v53; // r15
  _WORD *v54; // rax
  _BYTE *v55; // rbp
  _BYTE *v56; // rdi
  HANDLE v57; // r13
  __int16 v58; // r15
  _WORD *v59; // r9
  unsigned int v60; // edx
  char *v61; // rcx
  char *v62; // r8
  char v63; // al
  int *v64; // rbp
  unsigned int v65; // r14d
  _WORD *v66; // r13
  int v67; // ebx
  unsigned int v68; // edx
  __int64 v69; // r8
  char v70; // cl
  HANDLE v71; // rbx
  DWORD v72; // [rsp+40h] [rbp-1B8h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-1B4h] BYREF
  int v74; // [rsp+48h] [rbp-1B0h]
  int v75; // [rsp+4Ch] [rbp-1ACh]
  __int16 v76; // [rsp+50h] [rbp-1A8h]
  _DWORD InBuffer[24]; // [rsp+60h] [rbp-198h] BYREF
  HANDLE hObject; // [rsp+C0h] [rbp-138h]
  int v79[2]; // [rsp+C8h] [rbp-130h]
  HANDLE v80; // [rsp+D0h] [rbp-128h]
  _WORD *v81; // [rsp+D8h] [rbp-120h]
  _DWORD *v82; // [rsp+E0h] [rbp-118h]
  _DWORD OutBuffer[24]; // [rsp+F0h] [rbp-108h] BYREF
  _WORD v84[2]; // [rsp+150h] [rbp-A8h] BYREF
  __int16 v85; // [rsp+154h] [rbp-A4h]
  _BYTE Src[72]; // [rsp+158h] [rbp-A0h] BYREF

  v8 = a8;
  v9 = 0;
  v10 = a1;
  v74 = a3;
  *(_QWORD *)v79 = a1;
  v75 = a2;
  v81 = a6;
  v82 = a8;
  v72 = 0;
  memset(InBuffer, 0, 88);
  *a8 = 0;
  if ( a5 > 0x38 )
    return 7440;
  v12 = *(_DWORD *)(a1 + 44);
  v13 = v84;
  if ( a5 != 0 )
    v13 = a4;
  v80 = v13;
  InBuffer[0] = v12;
  OutBuffer[0] = v12;
  FileA = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  v15 = 7437;
  hObject = FileA;
  if ( FileA == (HANDLE)-1LL )
  {
    v16 = 7427;
  }
  else
  {
    if ( DeviceIoControl(FileA, 0x220014u, OutBuffer, 0x58u, OutBuffer, 0, &BytesReturned, nullptr) )
    {
      v16 = 0;
    }
    else
    {
      v16 = 7437;
      if ( GetLastError() == 6 )
        v16 = 7491;
    }
    CloseHandle(hObject);
  }
  if ( (_BYTE)v16 != 0 )
    return v16;
  if ( (*(_BYTE *)v10 & 2) != 0 )
  {
    InBuffer[1] = 72;
    LOBYTE(InBuffer[2]) = 7;
    sub_1801015B0((char *)&InBuffer[3] + 2, 2);
    BYTE1(InBuffer[4]) = v74;
    HIWORD(InBuffer[4]) = *v13;
    LOBYTE(InBuffer[5]) = *((_BYTE *)v13 + 2);
    v17 = *((_BYTE *)v13 + 3);
    LOBYTE(InBuffer[4]) = v75;
    BYTE1(InBuffer[5]) = v17;
    sub_1801015B0((char *)&InBuffer[5] + 2, 2);
    if ( a5 <= 4 )
    {
      sub_1801015B0((char *)&InBuffer[6], 53);
    }
    else
    {
      memmove(&InBuffer[6], v13 + 2, a5 - 4);
      sub_1801015B0((char *)&InBuffer[5] + a5, 57 - a5);
    }
    if ( a5 <= 4 )
      BYTE1(InBuffer[19]) = 0;
    else
      BYTE1(InBuffer[19]) = a5 - 4;
    v18 = *(_QWORD *)(v10 + 48);
    HIWORD(InBuffer[19]) = HIWORD(InBuffer[5]);
    sub_1800FFE50(v18, (__int64)&InBuffer[16]);
    v19 = 4;
    v20 = 4;
    v21 = &InBuffer[16];
    do
    {
      *v21 ^= *(v21 - 16);
      v21[1] ^= *(v21 - 15);
      v21[2] ^= *(v21 - 14);
      v21[3] ^= *(v21 - 13);
      v21 += 4;
      --v20;
    }
    while ( v20 != 0 );
    sub_1800FFE50(*(_QWORD *)(v10 + 48), (__int64)&InBuffer[12]);
    v22 = &InBuffer[12];
    for ( i = 4; i != 0; --i )
    {
      *v22 ^= *(v22 - 16);
      v22[1] ^= *(v22 - 15);
      v22[2] ^= *(v22 - 14);
      v22[3] ^= *(v22 - 13);
      v22 += 4;
    }
    sub_1800FFE50(*(_QWORD *)(v10 + 48), (__int64)&InBuffer[8]);
    v24 = &InBuffer[8];
    do
    {
      v25 = *((_BYTE *)v24++ - 16);
      *((_BYTE *)v24 - 4) ^= v25;
      *((_BYTE *)v24 - 3) ^= *((_BYTE *)v24 - 19);
      *((_BYTE *)v24 - 2) ^= *((_BYTE *)v24 - 18);
      *((_BYTE *)v24 - 1) ^= *((_BYTE *)v24 - 17);
      --v19;
    }
    while ( v19 != 0 );
    sub_1800FFE50(*(_QWORD *)(v10 + 48), (__int64)&InBuffer[4]);
    sub_180130960(&InBuffer[2]);
    if ( a6 == nullptr )
    {
      v26 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
      if ( v26 == (HANDLE)-1LL )
      {
        v27 = 7427;
      }
      else
      {
        if ( DeviceIoControl(v26, 0x22000Cu, InBuffer, 0x58u, nullptr, 0, &v72, nullptr) )
        {
          v27 = 0;
        }
        else
        {
          v27 = 7437;
          if ( GetLastError() == 6 )
            v27 = 7491;
        }
        CloseHandle(v26);
      }
      if ( (_BYTE)v27 == 0 )
      {
        OutBuffer[0] = *(_DWORD *)(v10 + 44);
        v28 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
        if ( v28 == (HANDLE)-1LL )
          return 7427;
        if ( DeviceIoControl(v28, 0x220018u, OutBuffer, 0x58u, OutBuffer, 0, &BytesReturned, nullptr) )
        {
          CloseHandle(v28);
          return 0;
        }
        if ( GetLastError() == 6 )
          v15 = 7491;
        CloseHandle(v28);
        return v15;
      }
      return v27;
    }
    v29 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
    if ( v29 == (HANDLE)-1LL )
    {
      v27 = 7427;
    }
    else
    {
      if ( DeviceIoControl(v29, 0x22000Cu, InBuffer, 0x58u, v84, 0x48u, &v72, nullptr) )
      {
        v27 = 0;
      }
      else
      {
        v27 = 7437;
        if ( GetLastError() == 6 )
          v27 = 7491;
      }
      CloseHandle(v29);
    }
    if ( (_BYTE)v27 == 0 )
    {
      OutBuffer[0] = *(_DWORD *)(v10 + 44);
      v30 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
      if ( v30 == (HANDLE)-1LL )
      {
        v15 = 7427;
      }
      else
      {
        if ( DeviceIoControl(v30, 0x220018u, OutBuffer, 0x58u, OutBuffer, 0, &BytesReturned, nullptr) )
        {
          v15 = 0;
        }
        else if ( GetLastError() == 6 )
        {
          v15 = 7491;
        }
        CloseHandle(v30);
      }
      if ( (_BYTE)v15 == 0 )
      {
        if ( v72 != 72 )
          return 7437;
        v31 = sub_180101770(v84, *(_QWORD *)(v10 + 48));
        if ( (_BYTE)v31 == 0 )
        {
          v32 = Size;
          v33 = a6;
          *a8 = Size;
          do
          {
            if ( v32 == 0 )
              break;
            v34 = v33[(char *)&v84[1] - (char *)a6];
            ++v9;
            *v33++ = v34;
            --v32;
          }
          while ( v9 < 4 );
          memmove(a6 + 2, Src, v32);
        }
        return v31;
      }
      return v15;
    }
    return v27;
  }
  v35 = 4;
  v36 = 8;
  v37 = (*(_BYTE *)(v10 + 12) & 4) == 0;
  InBuffer[1] = 8;
  if ( v37 || a5 <= 4 )
  {
    v44 = 4;
    BytesReturned = 4;
    if ( a5 > 4 )
    {
      v45 = v13 + 3;
      hObject = v13 + 3;
      while ( 1 )
      {
        v46 = *(_DWORD *)v10;
        *(_DWORD *)v10 &= 0xFFFFFFF3;
        v47 = sub_180101C80(
                v10,
                3,
                v44 - 4,
                *((unsigned __int8 *)v45 - 2) | (*((unsigned __int8 *)v45 - 1) << 8),
                *v45,
                v84);
        *(_DWORD *)v10 = v46;
        v76 = v47;
        if ( (_BYTE)v47 != 0 )
          break;
        v45 = (__int16 *)((char *)hObject + 4);
        BytesReturned += 4;
        v44 = BytesReturned;
        hObject = (char *)hObject + 4;
        if ( BytesReturned >= a5 )
        {
          v13 = (__int16 *)v80;
          goto LABEL_80;
        }
      }
      sub_180101BB0(v10);
      return v76;
    }
LABEL_80:
    BYTE1(InBuffer[2]) = v74;
    BYTE2(InBuffer[2]) = *(_BYTE *)v13;
    v48 = *((_BYTE *)v13 + 1);
    LOBYTE(InBuffer[2]) = v75;
    HIBYTE(InBuffer[2]) = v48;
    LOWORD(InBuffer[3]) = v13[1];
    sub_1801015B0((char *)&InBuffer[3] + 2, 2);
  }
  else
  {
    BYTE1(InBuffer[2]) = v74;
    BYTE2(InBuffer[2]) = *(_BYTE *)v13;
    v38 = *((_BYTE *)v13 + 1);
    LOBYTE(InBuffer[2]) = v75;
    HIBYTE(InBuffer[2]) = v38;
    LOWORD(InBuffer[3]) = v13[1];
    sub_1801015B0((char *)&InBuffer[3] + 2, 2);
    v39 = (char *)(v13 + 2);
    v40 = (char *)&InBuffer[4] + 1;
    v41 = 2;
    v42 = (a5 - 5) / 6 + 1;
    do
    {
      InBuffer[1] += 8;
      *(v40 - 1) = *v39;
      v43 = v39[1];
      v39 += 6;
      *v40 = v43;
      v40[1] = *(v39 - 4);
      v40[2] = *(v39 - 3);
      v40[3] = *(v39 - 2);
      v40[4] = *(v39 - 1);
      sub_1801015B0((char *)&InBuffer[v41 + 3] + 2, 2);
      sub_180130960(&InBuffer[v41 + 2]);
      v41 += 2;
      v40 += 8;
      --v42;
    }
    while ( v42 != 0 );
    v8 = v82;
    v10 = *(_QWORD *)v79;
    BYTE2(InBuffer[3]) = BYTE2(InBuffer[3]) & 0xF9 | (a5 % 6 + 2);
  }
  sub_180130960(&InBuffer[2]);
  if ( v81 == nullptr )
  {
    v49 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
    if ( v49 == (HANDLE)-1LL )
    {
      v15 = 7427;
    }
    else
    {
      if ( DeviceIoControl(v49, 0x22000Cu, InBuffer, 0x58u, nullptr, 0, &v72, nullptr) )
      {
        v15 = 0;
      }
      else if ( GetLastError() == 6 )
      {
        v15 = 7491;
      }
      CloseHandle(v49);
    }
    if ( (_BYTE)v15 == 0 )
      return sub_180101BB0(v10);
    return v15;
  }
  v50 = Size;
  if ( (*(_BYTE *)(v10 + 12) & 4) == 0 || (unsigned int)Size <= 4 )
  {
    v57 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
    if ( v57 == (HANDLE)-1LL )
    {
      v27 = 7427;
    }
    else
    {
      if ( DeviceIoControl(v57, 0x22000Cu, InBuffer, 0x58u, v84, 8u, &v72, nullptr) )
      {
        v27 = 0;
      }
      else
      {
        v27 = 7437;
        if ( GetLastError() == 6 )
          v27 = 7491;
      }
      CloseHandle(v57);
    }
    if ( (_BYTE)v27 == 0 )
    {
      if ( v72 == 8 )
      {
        sub_180130960(v84);
        if ( LOBYTE(v84[0]) != (unsigned __int8)(HIBYTE(v84[1]) + HIBYTE(v84[0]) + v85 + HIBYTE(v85) + LOBYTE(v84[1])) )
        {
          v58 = 7437;
        }
        else
        {
          switch ( HIBYTE(v84[0]) & 0xF )
          {
            case 0:
              v58 = 0;
              break;
            case 1:
              v58 = 7428;
              break;
            case 2:
              v58 = 7434;
              break;
            case 3:
              v58 = 7445;
              break;
            case 4:
              v58 = 7426;
              break;
            case 5:
              v58 = 7489;
              break;
            case 6:
              v58 = 7490;
              break;
            case 7:
              v58 = 7487;
              break;
            default:
              v58 = 7679;
              break;
          }
        }
      }
      else
      {
        v58 = 7437;
      }
      if ( (_BYTE)v58 == 0 )
      {
        v59 = v81;
        v60 = 0;
        v61 = (char *)v81;
        v62 = (char *)((char *)&v84[1] - (char *)v81);
        do
        {
          if ( v50 == 0 )
            break;
          v63 = v62[(_QWORD)v61];
          ++v60;
          *v61++ = v63;
          ++*v8;
          --v50;
        }
        while ( v60 < 4 );
        v64 = *(int **)v79;
        v65 = 0;
        v66 = v59 + 2;
        do
        {
          if ( v65 >= v50 )
            break;
          v67 = *v64;
          *v64 &= 0xFFFFFFF3;
          v58 = sub_180101C80((__int64)v64, 2, v65, 0, 0, v84);
          *v64 = v67;
          if ( (_BYTE)v58 != 0 )
            break;
          v68 = 0;
          v69 = 0;
          do
          {
            if ( v68 >= v50 )
              break;
            v70 = *((_BYTE *)&v84[1] + v69);
            ++v68;
            *((_BYTE *)v66 + v69++) = v70;
            ++*v8;
          }
          while ( v68 < 4 );
          v65 += 4;
          v66 += 2;
        }
        while ( v65 < 0x40 );
        v15 = 7437;
      }
      OutBuffer[0] = *(_DWORD *)(*(_QWORD *)v79 + 44LL);
      v71 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
      if ( v71 == (HANDLE)-1LL )
      {
        v15 = 7427;
      }
      else
      {
        if ( DeviceIoControl(v71, 0x220018u, OutBuffer, 0x58u, OutBuffer, 0, &BytesReturned, nullptr) )
        {
          v15 = 0;
        }
        else if ( GetLastError() == 6 )
        {
          v15 = 7491;
        }
        CloseHandle(v71);
      }
      if ( (_BYTE)v58 != 0 )
        return v58;
      return v15;
    }
    return v27;
  }
  v51 = 8 * (((int)Size + 7) / 6u);
  v52 = CreateFileA("\\\\.\\SNTNLUSB", 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  v80 = v52;
  if ( v52 == (HANDLE)-1LL )
  {
    v15 = 7427;
  }
  else
  {
    if ( DeviceIoControl(v52, 0x22000Cu, InBuffer, 0x58u, v84, v51, &v72, nullptr) )
    {
      v15 = 0;
    }
    else if ( GetLastError() == 6 )
    {
      v15 = 7491;
    }
    CloseHandle(v80);
  }
  if ( (_BYTE)v15 != 0 )
    return v15;
  result = sub_180101BB0(v10);
  if ( (_BYTE)result == 0 )
  {
    if ( v72 != v51 )
      return 7437;
    v53 = sub_180101770(v84, 0);
    if ( (_BYTE)v53 == 0 )
    {
      v54 = v81;
      *v81 = v84[1];
      v54[1] = v85;
      v55 = v54 + 2;
      v56 = Src;
      do
      {
        if ( (v36 & 7) == 0 )
          sub_180130960((char *)v84 + v36);
        if ( (v36 & 7) < 6 )
        {
          ++v35;
          *v55++ = *v56;
        }
        ++v36;
        ++v56;
      }
      while ( v35 < (unsigned int)Size );
      *v8 = Size;
    }
    return v53;
  }
  return result;
}
