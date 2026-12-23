char __thiscall sub_1021B420(_DWORD *this, HKEY hKey, int a3)
{
  _DWORD v4[7]; // [esp-18h] [ebp-AE4h] BYREF
  _DWORD v5[4]; // [esp+4h] [ebp-AC8h] BYREF
  _BYTE v6[8]; // [esp+14h] [ebp-AB8h] BYREF
  _DWORD v7[20]; // [esp+1Ch] [ebp-AB0h] BYREF
  _DWORD v8[18]; // [esp+6Ch] [ebp-A60h] BYREF
  _BYTE v9[8]; // [esp+B4h] [ebp-A18h] BYREF
  _BYTE v10[8]; // [esp+BCh] [ebp-A10h] BYREF
  _BYTE v11[8]; // [esp+C4h] [ebp-A08h] BYREF
  _DWORD *v12; // [esp+CCh] [ebp-A00h]
  int v13; // [esp+D0h] [ebp-9FCh]
  DWORD dwIndex; // [esp+D4h] [ebp-9F8h]
  int *v15; // [esp+D8h] [ebp-9F4h]
  size_t v16; // [esp+DCh] [ebp-9F0h]
  void *v17; // [esp+E0h] [ebp-9ECh]
  size_t Size; // [esp+E4h] [ebp-9E8h]
  void *v19; // [esp+E8h] [ebp-9E4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [esp+ECh] [ebp-9E0h]
  _DWORD *v21; // [esp+F0h] [ebp-9DCh]
  size_t v22; // [esp+F4h] [ebp-9D8h]
  size_t v23; // [esp+F8h] [ebp-9D4h]
  DWORD cbData; // [esp+FCh] [ebp-9D0h] BYREF
  DWORD cchValueName[2]; // [esp+100h] [ebp-9CCh] BYREF
  _DWORD *v26; // [esp+108h] [ebp-9C4h]
  _DWORD *v27; // [esp+10Ch] [ebp-9C0h]
  _DWORD *v28; // [esp+110h] [ebp-9BCh]
  void *v29; // [esp+114h] [ebp-9B8h]
  size_t v30; // [esp+118h] [ebp-9B4h]
  size_t v31; // [esp+11Ch] [ebp-9B0h]
  _DWORD *v32; // [esp+120h] [ebp-9ACh]
  LPCSTR lpSubKey; // [esp+124h] [ebp-9A8h]
  int v34; // [esp+128h] [ebp-9A4h]
  int v35; // [esp+12Ch] [ebp-9A0h]
  char *Str; // [esp+130h] [ebp-99Ch]
  int v37; // [esp+134h] [ebp-998h]
  int v38; // [esp+138h] [ebp-994h]
  int v39; // [esp+13Ch] [ebp-990h]
  DWORD v40; // [esp+140h] [ebp-98Ch]
  std::ios_base *v41; // [esp+144h] [ebp-988h]
  DWORD Type; // [esp+148h] [ebp-984h] BYREF
  HKEY phkResult; // [esp+14Ch] [ebp-980h] BYREF
  LSTATUS v44; // [esp+150h] [ebp-97Ch]
  _DWORD *v45; // [esp+154h] [ebp-978h]
  char v46; // [esp+15Ah] [ebp-972h]
  char v47; // [esp+15Bh] [ebp-971h]
  int v48[6]; // [esp+15Ch] [ebp-970h] BYREF
  int v49[6]; // [esp+174h] [ebp-958h] BYREF
  _DWORD v50[6]; // [esp+18Ch] [ebp-940h] BYREF
  _DWORD v51[6]; // [esp+1A4h] [ebp-928h] BYREF
  int v52[6]; // [esp+1BCh] [ebp-910h] BYREF
  _DWORD v53[6]; // [esp+1D4h] [ebp-8F8h] BYREF
  _DWORD v54[6]; // [esp+1ECh] [ebp-8E0h] BYREF
  void *v55[6]; // [esp+204h] [ebp-8C8h] BYREF
  _DWORD v56[6]; // [esp+21Ch] [ebp-8B0h] BYREF
  BYTE Data[4]; // [esp+234h] [ebp-898h] BYREF
  CHAR ValueName[1028]; // [esp+638h] [ebp-494h] BYREF
  char Src[128]; // [esp+A3Ch] [ebp-90h] BYREF
  int v60; // [esp+AC8h] [ebp-4h]

  v45 = this;
  v35 = 0;
  v46 = 0;
  *(this + 1) = hKey;
  sub_10213610((void **)v45 + 2, (void **)a3);
  *(_BYTE *)v45 = 0;
  sub_1021BB70(v45 + 8);
  v34 = *(_DWORD *)(a3 + 16);
  if ( v34 != 0 )
  {
    phkResult = nullptr;
    v44 = 0;
    lpSubKey = (LPCSTR)sub_102189E0((_DWORD *)a3);
    v44 = RegOpenKeyA(hKey, lpSubKey, &phkResult);
    if ( v44 != 0 || phkResult == nullptr )
    {
      sub_101F8620(v5, 1);
      v60 = 5;
      sub_1021ABC0(v6, v44);
      v28 = sub_102189E0((_DWORD *)a3);
      sub_101F83B0(v55, v28);
      LOBYTE(v60) = 6;
      std::stringbuf::str(v7, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
      v35 |= 2u;
      v27 = v50;
      LOBYTE(v60) = 7;
      v26 = sub_101F6940(v49, " RegOpenKey failed with error code:", v50);
      cchValueName[1] = (DWORD)v26;
      LOBYTE(v60) = 8;
      sub_10218C20((size_t *)v55, v26);
      LOBYTE(v60) = 7;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v49);
      LOBYTE(v60) = 6;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v50);
      v12 = v4;
      sub_10203FF0((char *)v4, "SLMLog:Registry permission issue found:", v55);
      sub_10217C80(v4[0], v4[1], v4[2], v4[3], v4[4]);
      LOBYTE(v60) = 5;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
      v60 = -1;
      sub_101F93F0(v8);
      v41 = (std::ios_base *)v8;
      v60 = 9;
      v8[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v8);
      v60 = -1;
    }
    else
    {
      v40 = 0;
      Type = 0;
      v13 = 1024;
      v39 = 0;
      Data[0] = 0;
      v47 = 1;
      while ( v47 != 0 )
      {
        cchValueName[0] = 1024;
        cbData = 1024;
        v38 = 0;
        ValueName[0] = 0;
        v37 = 0;
        Data[0] = 0;
        dwIndex = v40;
        v44 = RegEnumValueA(phkResult, v40++, ValueName, cchValueName, nullptr, &Type, Data, &cbData);
        if ( v44 == 0 )
        {
          if ( Type == 1 )
          {
            sub_101F83B0(v51, ValueName);
            v60 = 0;
            v15 = v51;
            v19 = (void *)(*(_DWORD *)sub_1021A830(v45 + 8, (int)v10, (int)v51) + 40);
            v16 = strlen((const char *)Data);
            Size = v16;
            std::string::assign(v19, Data, v16);
            v60 = -1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v51);
          }
          if ( Type == 2 )
          {
            sub_101F83B0(v56, (void *)&byte_102D48B1);
            v60 = 1;
            sub_101F83B0(v52, ValueName);
            LOBYTE(v60) = 2;
            v20 = sub_1021AF80(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                    phkResult,
                    (int)v52);
            sub_10204270((int)v56, (int)v20);
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v48);
            LOBYTE(v60) = 1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v52);
            sub_101F83B0(v53, ValueName);
            LOBYTE(v60) = 3;
            Str = (char *)sub_102189E0(v56);
            v21 = v53;
            v17 = (void *)(*(_DWORD *)sub_1021A830(v45 + 8, (int)v9, (int)v53) + 40);
            v22 = strlen(Str);
            v23 = v22;
            std::string::assign(v17, Str, v22);
            LOBYTE(v60) = 1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v53);
            v60 = -1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
          }
          else if ( Type == 4 )
          {
            unknown_libname_163(*(unsigned int *)Data, Src, 0xAu);
            sub_101F83B0(v54, ValueName);
            v60 = 4;
            v32 = v54;
            v29 = (void *)(*(_DWORD *)sub_1021A830(v45 + 8, (int)v11, (int)v54) + 40);
            v31 = strlen(Src);
            v30 = v31;
            std::string::assign(v29, Src, v31);
            v60 = -1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v54);
          }
        }
        if ( v44 != 0 )
          v47 = 0;
      }
      RegCloseKey(phkResult);
      return 1;
    }
  }
  return v46;
}
