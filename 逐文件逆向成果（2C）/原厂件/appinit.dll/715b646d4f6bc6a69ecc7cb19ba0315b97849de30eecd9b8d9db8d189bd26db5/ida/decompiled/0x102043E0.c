HRESULT __thiscall sub_102043E0(void *this, HKEY *a2, LPCSTR a3, int a4)
{
  HRESULT result; // eax
  unsigned int v5; // esi
  signed int v6; // kr00_4
  size_t v7; // ecx
  void *v8; // eax
  signed int j; // edi
  CHAR v10; // dl
  BYTE *v11; // esi
  char v12; // dl
  char v13; // al
  LSTATUS v14; // ebx
  _DWORD *v15; // esi
  DWORD v16; // edi
  void *v17; // esp
  OLECHAR *v18; // ebx
  OLECHAR *v19; // eax
  HRESULT v20; // ebx
  unsigned int v21; // kr0C_4
  CHAR *v22; // edi
  CHAR *i; // esi
  const CHAR *v24; // eax
  CHAR v25; // al
  DWORD v26; // esi
  BYTE *v27; // edx
  unsigned int v28; // ecx
  LSTATUS v29; // eax
  int v30; // eax
  int v31; // ecx
  void *v32; // [esp-4h] [ebp-1148h]
  void *v33; // [esp-4h] [ebp-1148h]
  void *v34; // [esp-4h] [ebp-1148h]
  _BYTE v35[16]; // [esp+0h] [ebp-1144h] BYREF
  int v36; // [esp+10h] [ebp-1134h]
  ULONG pulOut; // [esp+14h] [ebp-1130h] BYREF
  void *v38; // [esp+18h] [ebp-112Ch]
  HKEY *v39; // [esp+1Ch] [ebp-1128h]
  LPCSTR lpValueName; // [esp+20h] [ebp-1124h]
  DWORD cbData; // [esp+24h] [ebp-1120h] BYREF
  BYTE Data[4]; // [esp+28h] [ebp-111Ch] BYREF
  BYTE *lpData; // [esp+2Ch] [ebp-1118h] BYREF
  CHAR v44[256]; // [esp+30h] [ebp-1114h] BYREF
  BYTE String1[4096]; // [esp+130h] [ebp-1014h] BYREF
  _BYTE *v46; // [esp+1134h] [ebp-10h]
  int v47; // [esp+1140h] [ebp-4h]

  v46 = v35;
  v38 = this;
  v36 = a4;
  *(_DWORD *)Data = this;
  v39 = a2;
  lpValueName = a3;
  result = sub_102057E0(String1);
  if ( result < 0 )
    return result;
  if ( lstrcmpiA((LPCSTR)String1, "S") != 0 )
  {
    if ( lstrcmpiA((LPCSTR)String1, "M") != 0 )
    {
      if ( lstrcmpiA((LPCSTR)String1, "D") != 0 )
      {
        if ( lstrcmpiA((LPCSTR)String1, "B") != 0 )
          return -2147352567;
        v5 = 17;
      }
      else
      {
        v5 = 19;
      }
    }
    else
    {
      v5 = 16392;
    }
  }
  else
  {
    v5 = 8;
  }
  sub_10206F60(v38);
  result = sub_102057E0(String1);
  if ( result < 0 )
    return result;
  if ( v5 > 0x13 )
  {
    v21 = strlen((const char *)String1);
    lpData = nullptr;
    v47 = 1;
    if ( v21 + 2 <= 0x100 )
    {
      v22 = v44;
      lpData = (BYTE *)v44;
    }
    else
    {
      sub_10204A10(v21 + 2);
      v22 = (CHAR *)lpData;
    }
    if ( v22 != nullptr )
    {
      for ( i = (CHAR *)String1; *i != 0; ++v22 )
      {
        v24 = CharNextA(i);
        if ( *i == 92 && *v24 == 48 )
        {
          *v22 = 0;
          i = CharNextA(v24);
        }
        else
        {
          *v22 = *i;
          if ( IsDBCSLeadByte(*i) )
          {
            v25 = *++i;
            ++v22;
            if ( v25 == 0 )
              break;
            *v22 = v25;
          }
          ++i;
        }
      }
      *(_WORD *)v22 = 0;
      v22 = (CHAR *)lpData;
      if ( lpData != nullptr )
      {
        v26 = 0;
        v27 = lpData;
        do
        {
          v28 = strlen((const char *)v27);
          v27 += v28 + 1;
          v26 += v28 + 1;
        }
        while ( v28 != 0 );
        v29 = RegSetValueExA(*v39, lpValueName, 0, 7u, lpData, v26);
        v22 = (CHAR *)lpData;
        v14 = v29;
      }
      else
      {
        v14 = 13;
      }
    }
    else
    {
      v14 = 14;
    }
    if ( v22 == v44 )
      goto LABEL_69;
    goto LABEL_68;
  }
  if ( v5 != 19 )
  {
    if ( v5 == 8 )
    {
      v14 = RegSetValueExA(*a2, a3, 0, 1u, String1, strlen((const char *)String1) + 1);
      goto LABEL_69;
    }
    v6 = strlen((const char *)String1);
    pulOut = v6;
    if ( (v6 & 1) != 0 )
      return -2147467259;
    lpData = nullptr;
    v7 = v6 / 2;
    cbData = v6 / 2;
    v47 = 5;
    if ( (unsigned int)(v6 / 2) <= 0x100 )
    {
      v8 = v44;
      lpData = (BYTE *)v44;
    }
    else
    {
      sub_10204A10(v6 / 2);
      v8 = lpData;
      v7 = cbData;
    }
    if ( v8 == nullptr )
    {
      std::_Timevec::~_Timevec((std::_Timevec *)&lpData);
      return -2147467259;
    }
    memset(v8, 0, v7);
    for ( j = 0; j < v6; *v11 |= v12 << (4 - 4 * v13) )
    {
      v10 = String1[j];
      v11 = &lpData[(unsigned int)j >> 1];
      switch ( v10 )
      {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          v12 = v10 - 48;
          break;
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
        case 'F':
          v12 = v10 - 55;
          break;
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        case 'e':
        case 'f':
          v12 = v10 - 87;
          break;
        default:
          v12 = 0;
          break;
      }
      v13 = j++ & 1;
    }
    v14 = RegSetValueExA(*v39, lpValueName, 0, 3u, lpData, cbData);
    if ( lpData != (BYTE *)v44 )
LABEL_68:
      std::_Timevec::~_Timevec((std::_Timevec *)&lpData);
LABEL_69:
    if ( v14 != 0 )
      return HRESULT_FROM_WIN32(v14);
    v30 = sub_102057E0(v36);
    v31 = 0;
    if ( v30 < 0 )
      return v30;
    return v31;
  }
  v15 = nullptr;
  *(_DWORD *)Data = 0;
  v47 = 3;
  cbData = strlen((const char *)String1) + 1;
  if ( sub_10204080(&cbData, cbData, 2) >= 0
    && ((v16 = cbData, (int)cbData > 1024) || (unsigned __int8)sub_10207570(cbData) == 0
      ? (v19 = (OLECHAR *)sub_102049C0(v16), v15 = *(_DWORD **)Data, v18 = v19)
      : (v17 = alloca(v16), v46 = v35, v18 = (OLECHAR *)v35),
        v18 != nullptr && (*v18 = 0, MultiByteToWideChar(3u, 0, (LPCCH)String1, -1, v18, v16 >> 1) != 0)) )
  {
    v20 = VarUI4FromStr(v18, 0, 0, &pulOut);
    if ( v20 >= 0 )
    {
      *(_DWORD *)Data = pulOut;
      v14 = RegSetValueExA(*v39, lpValueName, 0, 4u, Data, 4u);
      while ( v15 != nullptr )
      {
        v33 = v15;
        v15 = (_DWORD *)*v15;
        free(v33);
      }
      goto LABEL_69;
    }
    while ( v15 != nullptr )
    {
      v32 = v15;
      v15 = (_DWORD *)*v15;
      free(v32);
    }
    return v20;
  }
  else
  {
    while ( v15 != nullptr )
    {
      v34 = v15;
      v15 = (_DWORD *)*v15;
      free(v34);
    }
    return -2147024882;
  }
}
