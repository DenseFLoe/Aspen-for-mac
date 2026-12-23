__int64 wsopen_nolock(_DWORD *a1, int *a2, const WCHAR *a3, int a4, int a5, char a6, ...)
{
  unsigned int v6; // edi
  int v7; // esi
  DWORD v9; // r14d
  char v10; // r12
  DWORD v12; // r13d
  int v13; // r15d
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  void *v20; // rax
  DWORD v21; // eax
  DWORD FileType; // eax
  DWORD LastError; // ebx
  char v24; // r12
  unsigned int v25; // ecx
  int v26; // ecx
  bool v27; // zf
  int v28; // r12d
  unsigned int v29; // eax
  int v30; // r14d
  int nolock; // eax
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  DWORD v40; // eax
  int v41; // [rsp+48h] [rbp-41h]
  DWORD dwShareMode; // [rsp+4Ch] [rbp-3Dh]
  int v43; // [rsp+50h] [rbp-39h]
  char v44; // [rsp+54h] [rbp-35h]
  unsigned int v45; // [rsp+58h] [rbp-31h]
  WCHAR v46; // [rsp+5Ch] [rbp-2Dh] BYREF
  LARGE_INTEGER v47; // [rsp+60h] [rbp-29h] BYREF
  int v48; // [rsp+68h] [rbp-21h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-19h]
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-11h] BYREF
  char v53; // [rsp+F0h] [rbp+67h]

  v6 = 0;
  v7 = a4;
  SecurityAttributes.nLength = 24;
  v9 = 1;
  v48 = 0;
  v53 = 0;
  SecurityAttributes.lpSecurityDescriptor = nullptr;
  if ( (a4 & 0x80u) == 0 )
  {
    SecurityAttributes.bInheritHandle = true;
    v10 = 0;
  }
  else
  {
    SecurityAttributes.bInheritHandle = false;
    v10 = 16;
  }
  if ( (unsigned int)sub_180395CC8(&v48) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (v7 & 0x8000) == 0 && ((v7 & 0x74000) != 0 || v48 != 0x8000) )
    v10 |= 0x80u;
  switch ( v7 & 3 )
  {
    case 0:
      v12 = 0x80000000;
      goto LABEL_18;
    case 1:
      if ( (v7 & 8) == 0 || (v7 & 0x70000) == 0 )
      {
        v12 = 0x40000000;
        goto LABEL_18;
      }
      break;
    case 2:
      break;
    default:
LABEL_12:
      *_doserrno() = 0;
      *a2 = -1;
      *errno() = 22;
      invalid_parameter_noinfo();
      return 22;
  }
  v12 = 0xC0000000;
LABEL_18:
  v41 = v12;
  v13 = 2;
  switch ( a5 )
  {
    case 16:
      v14 = 0;
      break;
    case 32:
      v14 = 1;
      break;
    case 48:
      v14 = 2;
      break;
    case 64:
      v14 = 3;
      break;
    case 128:
      v14 = v12 == 0x80000000;
      break;
    default:
      goto LABEL_12;
  }
  dwShareMode = v14;
  v15 = v7 & 0x700;
  if ( (v7 & 0x700) != 0 )
  {
    switch ( v15 )
    {
      case 256:
        v9 = 4;
        goto LABEL_41;
      case 512:
LABEL_38:
        v9 = 5;
        goto LABEL_41;
      case 768:
        v9 = 2;
        goto LABEL_41;
      default:
        break;
    }
    if ( v15 != 1024 )
    {
      if ( v15 != 1280 )
      {
        if ( v15 == 1536 )
          goto LABEL_38;
        if ( v15 != 1792 )
          goto LABEL_12;
      }
LABEL_41:
      v16 = 128;
      v17 = 0;
      v45 = 128;
      v43 = 0;
      if ( (v7 & 0x100) != 0 )
      {
        if ( (a6 & ~byte_18054FE68 & 0x80u) == 0 )
          v16 = 1;
        v17 = 0;
        v45 = v16;
      }
      if ( (v7 & 0x40) != 0 )
      {
        v12 |= 0x10000u;
        v17 = 0x4000000;
        v14 = (unsigned int)v14 | 4;
        dwShareMode = v14;
        v43 = 0x4000000;
        v41 = v12;
      }
      if ( (v7 & 0x1000) != 0 )
      {
        v16 = (unsigned int)v16 | 0x100;
        v45 = v16;
      }
      if ( (v7 & 0x2000) != 0 )
      {
        v17 |= 0x2000000u;
        v43 = v17;
      }
      if ( (v7 & 0x20) != 0 )
      {
        v18 = v17 | 0x8000000;
      }
      else
      {
        if ( (v7 & 0x10) == 0 )
          goto LABEL_56;
        v18 = v17 | 0x10000000;
      }
      v43 = v18;
LABEL_56:
      v19 = alloc_osfhnd(v14, v16, 256);
      *a2 = v19;
      if ( v19 == -1 )
      {
        *_doserrno() = 0;
        *a2 = -1;
        *errno() = 24;
        return (unsigned int)*errno();
      }
      *a1 = 1;
      v20 = (void *)_createFile(a3, v12, dwShareMode, &SecurityAttributes, v9, v45, v43);
      hObject = v20;
      if ( v20 != (void *)-1LL
        || (v12 & 0xC0000000) == 0xC0000000
        && (v7 & 1) != 0
        && (v41 = v12 & 0x7FFFFFFF,
            v20 = (void *)_createFile(a3, v12 & 0x7FFFFFFF, dwShareMode, &SecurityAttributes, v9, v45, v43),
            hObject = v20,
            v20 != (void *)-1LL) )
      {
        FileType = GetFileType(v20);
        switch ( FileType )
        {
          case 0u:
            *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 8) &= ~1u;
            LastError = GetLastError();
            dosmaperr(LastError);
            CloseHandle(hObject);
            if ( LastError == 0 )
              *errno() = 13;
            return (unsigned int)*errno();
          case 2u:
            v10 |= 0x40u;
            break;
          case 3u:
            v10 |= 8u;
            break;
          default:
            break;
        }
        set_osfhnd((unsigned int)*a2, hObject);
        v24 = v10 | 1;
        *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 8) = v24;
        *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 56) &= 0x80u;
        v44 = v24 & 0x48;
        if ( (v24 & 0x48) == 0 )
        {
          if ( v24 >= 0 )
            goto LABEL_125;
          if ( (v7 & 2) != 0 )
          {
            v47 = lseeki64_nolock(*a2, (LARGE_INTEGER)-1LL, 2u);
            if ( v47.QuadPart == -1 )
            {
              if ( *_doserrno() != 131 )
              {
LABEL_76:
                close_nolock(*a2);
                return (unsigned int)*errno();
              }
            }
            else
            {
              v25 = *a2;
              v46 = 0;
              if ( (unsigned int)read_nolock(v25, &v46, 1u) == 0
                && v46 == 26
                && (unsigned int)chsize_nolock((unsigned int)*a2, v47.QuadPart) == -1
                || lseeki64_nolock(*a2, 0, 0) == -1 )
              {
                goto LABEL_76;
              }
            }
          }
        }
        if ( v24 >= 0 )
          goto LABEL_125;
        if ( (v7 & 0x74000) == 0 )
        {
          if ( (v48 & 0x74000) != 0 )
            v7 |= v48 & 0x74000;
          else
            v7 |= 0x4000u;
        }
        v26 = v7 & 0x74000;
        if ( (v7 & 0x74000) != 0x4000 )
        {
          if ( ((v26 - 0x10000) & 0xFFFFBFFF) != 0 )
          {
            if ( ((v26 - 0x20000) & 0xFFFFBFFF) != 0 )
            {
              if ( ((v26 - 0x40000) & 0xFFFFBFFF) == 0 )
                v53 = 1;
LABEL_94:
              if ( (v7 & 0x70000) != 0 )
              {
                v27 = (v24 & 0x40) == 0;
                v28 = v41;
                v47.LowPart = 0;
                if ( !v27 )
                  goto LABEL_126;
                v29 = v41 & 0xC0000000;
                if ( (v41 & 0xC0000000) == 0x40000000 )
                {
                  if ( v9 > 2 && v9 <= 4 && lseeki64_nolock(*a2, 0, 2u) != 0 )
                    goto LABEL_119;
                }
                else
                {
                  if ( v29 == 0x80000000 )
                  {
LABEL_106:
                    nolock = read_nolock(*a2, (WCHAR *)&v47, 3u);
                    if ( nolock == -1 )
                      goto LABEL_76;
                    if ( nolock != 2 )
                    {
                      if ( nolock != 3 )
                        goto LABEL_119;
                      if ( v47.LowPart == 12565487 )
                      {
                        v53 = 1;
                        goto LABEL_126;
                      }
                    }
                    if ( LOWORD(v47.LowPart) == 65534 )
                    {
                      close_nolock(*a2);
                      *errno() = 22;
                      return 22;
                    }
                    if ( LOWORD(v47.LowPart) == 65279 )
                    {
                      if ( lseeki64_nolock(*a2, (LARGE_INTEGER)2LL, 0) == -1 )
                        goto LABEL_76;
                      v53 = 2;
LABEL_126:
                      v33 = *a2;
                      v34 = 88 * (v33 & 0x1F);
                      v35 = qword_18054FEF0[v33 >> 5];
                      *(_BYTE *)(v35 + v34 + 56) &= 0x80u;
                      *(_BYTE *)(v35 + v34 + 56) |= v53 & 0x7F;
                      v36 = *a2;
                      v37 = 88 * (v36 & 0x1F);
                      v38 = qword_18054FEF0[v36 >> 5];
                      *(_BYTE *)(v38 + v37 + 56) &= ~0x80u;
                      *(_BYTE *)(v38 + v37 + 56) |= BYTE2(v7) << 7;
                      if ( v44 == 0 && (v7 & 8) != 0 )
                        *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 8) |= 0x20u;
                      if ( (v28 & 0xC0000000) != 0xC0000000 || (v7 & 1) == 0 )
                        return v6;
                      CloseHandle(hObject);
                      v39 = _createFile(a3, v28 & 0x7FFFFFFF, dwShareMode, &SecurityAttributes, 3u, v45, v43);
                      if ( v39 != -1 )
                      {
                        *(_QWORD *)(88LL * (*a2 & 0x1F) + qword_18054FEF0[(__int64)*a2 >> 5]) = v39;
                        return v6;
                      }
                      v40 = GetLastError();
                      dosmaperr(v40);
                      *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 8) &= ~1u;
                      free_osfhnd((unsigned int)*a2);
                      return (unsigned int)*errno();
                    }
LABEL_119:
                    if ( lseeki64_nolock(*a2, 0, 0) == -1 )
                      goto LABEL_76;
                    goto LABEL_126;
                  }
                  if ( v29 != -1073741824 )
                    goto LABEL_126;
                  if ( v9 > 2 && v9 <= 4 && lseeki64_nolock(*a2, 0, 2u) != 0 )
                  {
                    if ( lseeki64_nolock(*a2, 0, 0) == -1 )
                      goto LABEL_76;
                    goto LABEL_106;
                  }
                }
                v30 = 0;
                if ( v53 == 1 )
                {
                  v47.LowPart = 12565487;
                  v13 = 3;
LABEL_122:
                  while ( 1 )
                  {
                    v32 = write(*a2, (char *)&v47 + v30, v13 - v30);
                    if ( v32 == -1 )
                      goto LABEL_76;
                    v30 += v32;
                    if ( v13 <= v30 )
                      goto LABEL_126;
                  }
                }
                if ( v53 == 2 )
                {
                  v47.LowPart = 65279;
                  goto LABEL_122;
                }
                goto LABEL_126;
              }
LABEL_125:
              v28 = v41;
              goto LABEL_126;
            }
          }
          else if ( (v7 & 0x301) != 0x301 )
          {
            goto LABEL_94;
          }
          v53 = 2;
          goto LABEL_94;
        }
        v53 = 0;
        goto LABEL_94;
      }
      *(_BYTE *)(qword_18054FEF0[(__int64)*a2 >> 5] + 88LL * (*a2 & 0x1F) + 8) &= ~1u;
      v21 = GetLastError();
      dosmaperr(v21);
      return (unsigned int)*errno();
    }
  }
  v9 = 3;
  goto LABEL_41;
}
