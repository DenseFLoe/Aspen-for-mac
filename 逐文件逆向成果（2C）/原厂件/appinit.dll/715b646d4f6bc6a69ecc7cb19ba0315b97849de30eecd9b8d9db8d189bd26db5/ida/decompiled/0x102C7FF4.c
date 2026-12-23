void __cdecl setSBUpLow(struct __crt_multibyte_data *a1)
{
  unsigned int j; // eax
  unsigned int k; // eax
  BYTE *LeadByte; // ecx
  unsigned int v4; // edx
  unsigned int m; // eax
  WORD v6; // cx
  char v7; // cl
  unsigned int i; // ecx
  char v9; // al
  struct _cpinfo CPInfo; // [esp+Ch] [ebp-718h] BYREF
  WORD CharType[512]; // [esp+20h] [ebp-704h] BYREF
  WCHAR v12[128]; // [esp+420h] [ebp-304h] BYREF
  WCHAR DestStr[128]; // [esp+520h] [ebp-204h] BYREF
  CHAR String[256]; // [esp+620h] [ebp-104h] BYREF

  if ( *((_DWORD *)a1 + 1) == 65001 || !GetCPInfo(*((_DWORD *)a1 + 1), &CPInfo) )
  {
    for ( i = 0; i < 0x100; ++i )
    {
      if ( i - 97 + 32 > 0x19 )
      {
        if ( i - 97 > 0x19 )
        {
          v9 = 0;
        }
        else
        {
          *((_BYTE *)a1 + i + 25) |= 0x20u;
          v9 = i - 32;
        }
      }
      else
      {
        *((_BYTE *)a1 + i + 25) |= 0x10u;
        v9 = i + 32;
      }
      *((_BYTE *)a1 + i + 281) = v9;
    }
  }
  else
  {
    for ( j = 0; j < 0x100; ++j )
      String[j] = j;
    LOBYTE(k) = CPInfo.LeadByte[0];
    LeadByte = CPInfo.LeadByte;
    String[0] = 32;
    while ( (_BYTE)k != 0 )
    {
      v4 = LeadByte[1];
      for ( k = (unsigned __int8)k; k <= v4 && k < 0x100; ++k )
        String[k] = 32;
      LeadByte += 2;
      LOBYTE(k) = *LeadByte;
    }
    __acrt_GetStringTypeA(nullptr, 1u, String, 256, CharType, *((_DWORD *)a1 + 1), 0);
    __acrt_LCMapStringA(nullptr, *((wchar_t **)a1 + 135), 0x100u, String, 0x100u, DestStr, 256, *((_DWORD *)a1 + 1), 0);
    __acrt_LCMapStringA(nullptr, *((wchar_t **)a1 + 135), 0x200u, String, 0x100u, v12, 256, *((_DWORD *)a1 + 1), 0);
    for ( m = 0; m < 0x100; ++m )
    {
      v6 = CharType[m];
      if ( (v6 & 1) != 0 )
      {
        *((_BYTE *)a1 + m + 25) |= 0x10u;
        v7 = *((_BYTE *)DestStr + m);
      }
      else if ( (v6 & 2) != 0 )
      {
        *((_BYTE *)a1 + m + 25) |= 0x20u;
        v7 = *((_BYTE *)v12 + m);
      }
      else
      {
        v7 = 0;
      }
      *((_BYTE *)a1 + m + 281) = v7;
    }
  }
}
