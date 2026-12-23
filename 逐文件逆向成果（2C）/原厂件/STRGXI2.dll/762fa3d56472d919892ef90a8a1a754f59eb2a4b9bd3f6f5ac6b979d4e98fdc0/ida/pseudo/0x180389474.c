__int64 __fastcall setmbcp_nolock(UINT a1, __int64 a2)
{
  const wchar_t *v3; // rsi
  UINT SystemCP; // edi
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  BYTE *i; // rdx
  unsigned int v8; // edi
  unsigned int v9; // r8d
  _BYTE *v10; // rax
  __int64 v11; // rcx
  _BYTE *v12; // rax
  __int64 j; // rcx
  const wchar_t *v14; // rax
  _WORD *v15; // rdi
  __int64 k; // rcx
  __int64 v18; // r11
  _BYTE *v19; // r14
  __int64 v20; // rbp
  __int64 v21; // r11
  char *v22; // r9
  unsigned __int8 *v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // r10
  UINT v26; // edi
  UINT v27; // edi
  UINT v28; // edi
  _WORD *v29; // rcx
  __int64 m; // rdx
  struct _cpinfo CPInfo; // [rsp+20h] [rbp-48h] BYREF

  v3 = nullptr;
  SystemCP = getSystemCP(a1);
  if ( SystemCP != 0 )
  {
    v5 = 0;
    v6 = &unk_1804D76C0;
    while ( *v6 != SystemCP )
    {
      ++v5;
      v6 += 12;
      if ( v5 >= 5 )
      {
        if ( SystemCP - 65000 > 1 && IsValidCodePage((unsigned __int16)SystemCP) )
        {
          if ( GetCPInfo(SystemCP, &CPInfo) )
          {
            memset((void *)(a2 + 24), 0, 0x101u);
            *(_DWORD *)(a2 + 4) = SystemCP;
            *(_QWORD *)(a2 + 544) = 0;
            if ( CPInfo.MaxCharSize <= 1 )
            {
              *(_DWORD *)(a2 + 8) = 0;
            }
            else
            {
              for ( i = CPInfo.LeadByte; *i != 0; i += 2 )
              {
                if ( i[1] == 0 )
                  break;
                v8 = i[1];
                v9 = *i;
                if ( v9 <= v8 )
                {
                  v10 = (_BYTE *)(v9 + 1 + a2 + 24);
                  v11 = v8 - v9 + 1;
                  do
                  {
                    *v10++ |= 4u;
                    --v11;
                  }
                  while ( v11 != 0 );
                }
              }
              v12 = (_BYTE *)(a2 + 26);
              for ( j = 254; j != 0; --j )
                *v12++ |= 8u;
              switch ( *(_DWORD *)(a2 + 4) )
              {
                case 0x3A4:
                  v14 = L"ja-JP";
                  break;
                case 0x3A8:
                  v14 = L"zh-CN";
                  break;
                case 0x3B5:
                  v14 = L"ko-KR";
                  break;
                case 0x3B6:
                  v14 = L"zh-TW";
                  break;
                default:
                  v14 = nullptr;
                  break;
              }
              *(_QWORD *)(a2 + 544) = v14;
              *(_DWORD *)(a2 + 8) = 1;
            }
            v15 = (_WORD *)(a2 + 12);
            for ( k = 6; k != 0; --k )
              *v15++ = 0;
            goto LABEL_54;
          }
          if ( dword_18054FEE0 != 0 )
            goto LABEL_2;
        }
        return 0xFFFFFFFFLL;
      }
    }
    memset((void *)(a2 + 24), 0, 0x101u);
    v18 = 3LL * v5;
    v19 = &unk_1804D76B8;
    v20 = 4;
    v21 = 16 * v18;
    v22 = (char *)&unk_1804D76D0 + v21;
    do
    {
      v23 = (unsigned __int8 *)v22;
      if ( *v22 != 0 )
      {
        do
        {
          if ( v23[1] == 0 )
            break;
          v24 = *v23;
          if ( v24 <= v23[1] )
          {
            v25 = v24 + 1;
            do
            {
              if ( (unsigned int)v25 >= 0x101 )
                break;
              ++v24;
              *(_BYTE *)(v25 + a2 + 24) |= *v19;
              v25 = (unsigned int)(v25 + 1);
            }
            while ( v24 <= v23[1] );
          }
          v23 += 2;
        }
        while ( *v23 != 0 );
      }
      v22 += 8;
      ++v19;
      --v20;
    }
    while ( v20 != 0 );
    *(_DWORD *)(a2 + 4) = SystemCP;
    *(_DWORD *)(a2 + 8) = 1;
    v26 = SystemCP - 932;
    if ( v26 != 0 )
    {
      v27 = v26 - 4;
      if ( v27 != 0 )
      {
        v28 = v27 - 13;
        if ( v28 != 0 )
        {
          if ( v28 == 1 )
            v3 = L"zh-TW";
        }
        else
        {
          v3 = L"ko-KR";
        }
      }
      else
      {
        v3 = L"zh-CN";
      }
    }
    else
    {
      v3 = L"ja-JP";
    }
    *(_QWORD *)(a2 + 544) = v3;
    v29 = (_WORD *)(a2 + 12);
    for ( m = 6; m != 0; --m )
    {
      *v29 = *(_WORD *)((char *)v29 + (_QWORD)&unk_1804D76C0 + v21 - a2 - 8);
      ++v29;
    }
LABEL_54:
    setSBUpLow((struct threadmbcinfostruct *)a2);
  }
  else
  {
LABEL_2:
    setSBCS((struct threadmbcinfostruct *)a2);
  }
  return 0;
}
