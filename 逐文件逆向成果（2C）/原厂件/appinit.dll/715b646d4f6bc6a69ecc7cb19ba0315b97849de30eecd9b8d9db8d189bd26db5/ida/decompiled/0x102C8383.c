int __cdecl _setmbcp_nolock(UINT a1, struct __crt_multibyte_data *a2)
{
  struct code_page_info *SystemCP; // ebx
  unsigned int v3; // edi
  int v4; // ecx
  unsigned int v5; // eax
  bool v6; // zf
  BYTE *k; // eax
  BYTE v8; // cl
  unsigned int v9; // edx
  unsigned int m; // ecx
  char *v11; // eax
  int n; // ecx
  _BYTE *v14; // eax
  unsigned __int8 *v15; // ecx
  unsigned int i; // eax
  unsigned int v17; // edx
  _WORD *v18; // ecx
  __int16 *v19; // edx
  int j; // edi
  __int16 v21; // ax
  int v22; // [esp+Ch] [ebp-20h]
  int v23; // [esp+10h] [ebp-1Ch]
  _BYTE *v24; // [esp+10h] [ebp-1Ch]
  struct _cpinfo CPInfo; // [esp+14h] [ebp-18h] BYREF

  SystemCP = (struct code_page_info *)getSystemCP(a1);
  if ( SystemCP != nullptr )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v23 = 0;
    do
    {
      if ( *(struct code_page_info **)((char *)&__rgcode_page_info + v5) == SystemCP )
      {
        memset((char *)a2 + 24, 0, 0x101u);
        v22 = 48 * v23;
        v14 = (char *)&unk_1040D578 + 48 * v23;
        v24 = v14;
        do
        {
          v15 = v14;
          if ( *v14 != 0 )
          {
            do
            {
              LOBYTE(i) = v15[1];
              if ( (_BYTE)i == 0 )
                break;
              v17 = *v15;
              for ( i = (unsigned __int8)i; v17 <= i && v17 < 0x100; i = v15[1] )
                *((_BYTE *)a2 + v17++ + 25) |= *((_BYTE *)&__rgctypeflag + v3);
              v15 += 2;
            }
            while ( *v15 != 0 );
            v14 = v24;
          }
          ++v3;
          v14 += 8;
          v24 = v14;
        }
        while ( v3 < 4 );
        *((_DWORD *)a2 + 1) = SystemCP;
        *((_DWORD *)a2 + 2) = 1;
        *((_DWORD *)a2 + 135) = CPtoLocaleName((int)SystemCP);
        v18 = (_WORD *)((char *)a2 + 12);
        v19 = (__int16 *)((char *)&unk_1040D56C + v22);
        for ( j = 6; j != 0; --j )
        {
          v21 = *v19++;
          *v18++ = v21;
        }
        goto LABEL_10;
      }
      ++v4;
      v5 += 48;
      v23 = v4;
    }
    while ( v5 < 0xF0 );
    if ( SystemCP == (struct code_page_info *)65000 || !IsValidCodePage((unsigned __int16)SystemCP) )
      return -1;
    if ( SystemCP == (struct code_page_info *)65001 )
    {
      *((_DWORD *)a2 + 1) = 65001;
      *((_DWORD *)a2 + 135) = 0;
      *((_DWORD *)a2 + 6) = 0;
      *((_WORD *)a2 + 14) = 0;
      goto LABEL_9;
    }
    if ( GetCPInfo((UINT)SystemCP, &CPInfo) )
    {
      memset((char *)a2 + 24, 0, 0x101u);
      *((_DWORD *)a2 + 1) = SystemCP;
      v6 = CPInfo.MaxCharSize == 2;
      *((_DWORD *)a2 + 135) = 0;
      if ( v6 )
      {
        for ( k = CPInfo.LeadByte; *k != 0; k += 2 )
        {
          v8 = k[1];
          if ( v8 == 0 )
            break;
          v9 = v8;
          for ( m = *k; m <= v9; ++m )
            *((_BYTE *)a2 + m + 25) |= 4u;
        }
        v11 = (char *)a2 + 26;
        for ( n = 254; n != 0; --n )
          *v11++ |= 8u;
        *((_DWORD *)a2 + 135) = CPtoLocaleName(*((_DWORD *)a2 + 1));
        v3 = 1;
      }
LABEL_9:
      *((_DWORD *)a2 + 2) = v3;
      *((_DWORD *)a2 + 3) = 0;
      *((_DWORD *)a2 + 4) = 0;
      *((_DWORD *)a2 + 5) = 0;
LABEL_10:
      setSBUpLow(a2);
      return 0;
    }
    if ( fSystemSet == 0 )
      return -1;
  }
  setSBCS(a2);
  return 0;
}
