void __fastcall setSBUpLow(struct threadmbcinfostruct *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  char *v4; // rcx
  BYTE v5; // al
  BYTE *LeadByte; // rdx
  unsigned int v7; // r8d
  __int64 i; // rcx
  unsigned __int16 *v9; // rdx
  char *j; // rcx
  char v11; // al
  unsigned int v12; // edx
  char *v13; // rcx
  char v14; // al
  struct _cpinfo CPInfo; // [rsp+50h] [rbp-B0h] BYREF
  char v16[256]; // [rsp+70h] [rbp-90h] BYREF
  char v17[256]; // [rsp+170h] [rbp+70h] BYREF
  char v18[256]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v19[256]; // [rsp+370h] [rbp+270h] BYREF

  v2 = 256;
  if ( GetCPInfo(*((_DWORD *)a1 + 1), &CPInfo) )
  {
    v3 = 0;
    v4 = v16;
    do
      *v4++ = v3++;
    while ( v3 < 0x100 );
    v5 = CPInfo.LeadByte[0];
    v16[0] = 32;
    LeadByte = CPInfo.LeadByte;
    while ( v5 != 0 )
    {
      v7 = LeadByte[1];
      for ( i = v5; (unsigned int)i <= v7 && (unsigned int)i < 0x100; i = (unsigned int)(i + 1) )
        v16[i] = 32;
      LeadByte += 2;
      v5 = *LeadByte;
    }
    _crtGetStringTypeA(nullptr, 1u, v16, 256, v19, *((_DWORD *)a1 + 1), 0);
    _crtLCMapStringA(nullptr, *((wchar_t **)a1 + 68), 0x100u, v16, 256, v17, 256, *((_DWORD *)a1 + 1), 0);
    _crtLCMapStringA(nullptr, *((wchar_t **)a1 + 68), 0x200u, v16, 256, v18, 256, *((_DWORD *)a1 + 1), 0);
    v9 = v19;
    for ( j = (char *)a1 + 25; ; ++j )
    {
      if ( (*(_BYTE *)v9 & 1) != 0 )
      {
        *j |= 0x10u;
        v11 = j[v17 - (char *)a1 - 25];
      }
      else
      {
        if ( (*(_BYTE *)v9 & 2) == 0 )
        {
          j[256] = 0;
          goto LABEL_18;
        }
        *j |= 0x20u;
        v11 = j[v18 - (char *)a1 - 25];
      }
      j[256] = v11;
LABEL_18:
      ++v9;
      if ( --v2 == 0 )
        return;
    }
  }
  v12 = 0;
  v13 = (char *)a1 + 25;
  do
  {
    if ( v12 - 97 + 32 <= 0x19 )
    {
      *v13 |= 0x10u;
      v14 = v12 + 32;
LABEL_25:
      v13[256] = v14;
      goto LABEL_27;
    }
    if ( v12 - 97 <= 0x19 )
    {
      *v13 |= 0x20u;
      v14 = v12 - 32;
      goto LABEL_25;
    }
    v13[256] = 0;
LABEL_27:
    ++v12;
    ++v13;
  }
  while ( v12 < 0x100 );
}
