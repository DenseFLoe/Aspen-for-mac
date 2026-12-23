char __thiscall sub_1022C170(void *this, int a2, void **a3, _DWORD *a4)
{
  int v5[2]; // [esp-20h] [ebp-1008h] BYREF
  int v6[4]; // [esp-18h] [ebp-1000h] BYREF
  void **v7; // [esp-8h] [ebp-FF0h]
  void **v8; // [esp-4h] [ebp-FECh]
  _DWORD v9[14]; // [esp+0h] [ebp-FE8h] BYREF
  int v10; // [esp+38h] [ebp-FB0h]
  _BYTE *v11; // [esp+3Ch] [ebp-FACh]
  size_t v12; // [esp+40h] [ebp-FA8h]
  size_t Size; // [esp+44h] [ebp-FA4h]
  void *v14; // [esp+48h] [ebp-FA0h]
  size_t *v15; // [esp+4Ch] [ebp-F9Ch]
  size_t *v16; // [esp+50h] [ebp-F98h]
  size_t *v17; // [esp+54h] [ebp-F94h]
  char *v18; // [esp+58h] [ebp-F90h]
  int v19; // [esp+5Ch] [ebp-F8Ch]
  _DWORD *v20; // [esp+60h] [ebp-F88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [esp+64h] [ebp-F84h]
  void **v22; // [esp+68h] [ebp-F80h]
  void **v23; // [esp+6Ch] [ebp-F7Ch]
  void *v24; // [esp+70h] [ebp-F78h]
  char *Source; // [esp+74h] [ebp-F74h]
  unsigned int v26; // [esp+78h] [ebp-F70h]
  size_t v27; // [esp+7Ch] [ebp-F6Ch]
  size_t v28; // [esp+80h] [ebp-F68h]
  char *v29; // [esp+84h] [ebp-F64h]
  char *v30; // [esp+88h] [ebp-F60h]
  char *String1; // [esp+8Ch] [ebp-F5Ch]
  char *String2; // [esp+90h] [ebp-F58h]
  void *v33; // [esp+94h] [ebp-F54h]
  size_t v34; // [esp+98h] [ebp-F50h]
  size_t v35; // [esp+9Ch] [ebp-F4Ch]
  char *v36; // [esp+A0h] [ebp-F48h]
  char *v37; // [esp+A4h] [ebp-F44h]
  void *v38; // [esp+A8h] [ebp-F40h]
  int v39; // [esp+ACh] [ebp-F3Ch]
  int v40; // [esp+B0h] [ebp-F38h]
  unsigned __int8 v41; // [esp+B7h] [ebp-F31h]
  char Destination[6]; // [esp+B8h] [ebp-F30h] BYREF
  _BYTE v43[10]; // [esp+BEh] [ebp-F2Ah] BYREF
  int v44; // [esp+C8h] [ebp-F20h]
  char v45; // [esp+D0h] [ebp-F18h]
  char v46; // [esp+D1h] [ebp-F17h]
  char v47; // [esp+D2h] [ebp-F16h]
  char v48; // [esp+D3h] [ebp-F15h]
  int v49[88]; // [esp+D4h] [ebp-F14h] BYREF
  char Str[2213]; // [esp+236h] [ebp-DB2h] BYREF
  int v51; // [esp+ADBh] [ebp-50Dh]
  int v52; // [esp+AF3h] [ebp-4F5h]
  _DWORD v53[6]; // [esp+E9Ch] [ebp-14Ch] BYREF
  _DWORD v54[6]; // [esp+EB4h] [ebp-134h] BYREF
  size_t v55[6]; // [esp+ECCh] [ebp-11Ch] BYREF
  void *v56[6]; // [esp+EE4h] [ebp-104h] BYREF
  void *v57[6]; // [esp+EFCh] [ebp-ECh] BYREF
  void *v58[6]; // [esp+F14h] [ebp-D4h] BYREF
  _DWORD v59[6]; // [esp+F2Ch] [ebp-BCh] BYREF
  void *v60[6]; // [esp+F44h] [ebp-A4h] BYREF
  _DWORD v61[6]; // [esp+F5Ch] [ebp-8Ch] BYREF
  void *v62[6]; // [esp+F74h] [ebp-74h] BYREF
  void *v63[6]; // [esp+F8Ch] [ebp-5Ch] BYREF
  void *v64[6]; // [esp+FA4h] [ebp-44h] BYREF
  void *Src[4]; // [esp+FBCh] [ebp-2Ch] BYREF
  unsigned int v66; // [esp+FCCh] [ebp-1Ch]
  _DWORD *v67; // [esp+FD8h] [ebp-10h]
  int v68; // [esp+FE4h] [ebp-4h]

  v67 = v9;
  v33 = this;
  v44 = 0;
  v43[9] = 0;
  v68 = 0;
  v39 = *(_DWORD *)(a2 + 16);
  if ( v39 != 0 )
  {
    v38 = a3[4];
    if ( v38 != nullptr )
    {
      v49[0] = 3528;
      Str[0] = 0;
      v9[13] = v6;
      sub_10203FF0((char *)v6, "SLMLog:IsPedkey call VLSgetFeatureInfo = ", a3);
      sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
      v37 = (char *)sub_102189E0(a4);
      v36 = (char *)sub_102189E0(a3);
      v10 = sub_10012E27(v36, v37, 0, 0, v49);
      if ( v10 == 0 )
      {
        v9[8] = sub_101F83B0(Src, (void *)&byte_102D48B1);
        LOBYTE(v68) = 1;
        sub_10211590(v63, v43[8]);
        sub_10218B60(v63);
        LOBYTE(v68) = 2;
        sub_10211590(v64, v43[7]);
        sub_10218B60(v64);
        LOBYTE(v68) = 3;
        sub_10211590(v61, v43[6]);
        sub_10218B60(v61);
        LOBYTE(v68) = 4;
        if ( v51 == 1 && v52 == 0 )
        {
          sub_10211590(v60, v41);
          sub_10218B60(v60);
          LOBYTE(v68) = 5;
          sub_10211590(v59, v43[5]);
          sub_10218B60(v59);
          LOBYTE(v68) = 6;
          sub_10211590(v58, v43[4]);
          sub_10218B60(v58);
          LOBYTE(v68) = 7;
          sub_10211590(v57, v43[3]);
          sub_10218B60(v57);
          LOBYTE(v68) = 8;
          sub_10211590(v62, v43[2]);
          sub_10218B60(v62);
          LOBYTE(v68) = 9;
          sub_10211590(v56, v43[1]);
          sub_10218B60(v56);
          LOBYTE(v68) = 10;
          sub_10213610(v60, (void **)&unk_104118F4);
          sub_10213610(v58, (void **)&unk_1041190C);
          sub_10213610(v62, (void **)&unk_10411924);
          v9[7] = a3;
          v11 = v43;
          sub_10213270(v55, (int)a3, 0, 3u, (int)v43);
          v44 |= 2u;
          v14 = v55;
          LOBYTE(v68) = 11;
          v12 = strlen("_");
          Size = v12;
          v15 = sub_10200730(v55, (void *)"_", v12);
          v16 = v15;
          v17 = v15;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
          v44 |= 4u;
          v20 = v54;
          LOBYTE(v68) = 12;
          v19 = sub_10217C00((int)v60);
          v21 = sub_102118A0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                  (int)v20,
                  v19);
          sub_10204270((int)v59, (int)v21);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v53);
          LOBYTE(v68) = 11;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v54);
          LOBYTE(v68) = 10;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
          v22 = (void **)sub_10217C00((int)v58);
          sub_10213610(v57, v22);
          v23 = (void **)sub_10217C00((int)v62);
          sub_10213610(v56, v23);
          v18 = (char *)sub_102189E0(v59);
          if ( sub_10012E27(v18, (char *)&byte_102D48B1, 0, 0, v49) != 0 )
          {
            v47 = 1;
            LOBYTE(v68) = 9;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
            LOBYTE(v68) = 8;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
            LOBYTE(v68) = 7;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
            LOBYTE(v68) = 6;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
            LOBYTE(v68) = 5;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
            LOBYTE(v68) = 4;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
            LOBYTE(v68) = 3;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
            LOBYTE(v68) = 2;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
            LOBYTE(v68) = 1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
            LOBYTE(v68) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
            return v47;
          }
          v35 = strlen(Str);
          v34 = v35;
          std::string::assign(Src, Str, v35);
          v8 = v64;
          v7 = v63;
          v9[6] = v5;
          sub_101F8270(v5, Src);
          sub_1022A720(v33, v5[0], v5[1], v6[0], v6[1], v6[2], v6[3], v7, v8);
          v9[5] = v6;
          sub_10203FF0((char *)v6, "SLMLog:Unsupported key call vendorInfo:", Src);
          sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
          v9[4] = v6;
          sub_10203FF0((char *)v6, "SLMLog:Unsupported key call strSystem:", v63);
          sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
          v9[12] = v6;
          sub_10203FF0((char *)v6, "SLMLog:Unsupported key call strCompany:", v64);
          sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
          String2 = (char *)sub_102189E0(v57);
          String1 = (char *)sub_102189E0(v63);
          if ( _stricmp(String1, String2) == 0
            || (v30 = (char *)sub_102189E0(v56), v29 = (char *)sub_102189E0(v64), _stricmp(v29, v30) == 0) )
          {
            v48 = 1;
            LOBYTE(v68) = 9;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
            LOBYTE(v68) = 8;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
            LOBYTE(v68) = 7;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
            LOBYTE(v68) = 6;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
            LOBYTE(v68) = 5;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
            LOBYTE(v68) = 4;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
            LOBYTE(v68) = 3;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
            LOBYTE(v68) = 2;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
            LOBYTE(v68) = 1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
            LOBYTE(v68) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
            return v48;
          }
          LOBYTE(v68) = 9;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
          LOBYTE(v68) = 8;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
          LOBYTE(v68) = 7;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
          LOBYTE(v68) = 6;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
          LOBYTE(v68) = 5;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
          LOBYTE(v68) = 4;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
        }
        if ( v51 == 0 )
        {
          v28 = strlen(Str);
          v27 = v28;
          std::string::assign(Src, Str, v28);
          if ( sub_10218690((size_t *)Src, &byte_102D48B1) )
          {
            v9[11] = v6;
            sub_10203FF0((char *)v6, "SLMLog:Unsupported key called:", Src);
            sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
            v46 = 1;
            LOBYTE(v68) = 3;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
            LOBYTE(v68) = 2;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
            LOBYTE(v68) = 1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
            LOBYTE(v68) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
            return v46;
          }
          v9[10] = v6;
          sub_101F83B0(v6, "SLMLog: VLSgetFeatureInfo VLS_NETWORK_MOD ");
          sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
          v26 = v66;
          if ( v66 > 2 )
          {
            Source = (char *)sub_102189E0(Src);
            strncpy(Destination, Source, 2u);
            v40 = 2;
            Destination[2] = 0;
            if ( isdigit(Destination[1]) == 0 )
            {
              v24 = (void *)sub_102137C0((int)Src);
              v9[9] = v6;
              sub_10203FF0((char *)v6, "SLMLog:Unsupported key called:", (void **)v24);
              sub_10217C80(v6[0], v6[1], v6[2], v6[3], (size_t)v7);
              v45 = 1;
              LOBYTE(v68) = 3;
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
              LOBYTE(v68) = 2;
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
              LOBYTE(v68) = 1;
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
              LOBYTE(v68) = 0;
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
              return v45;
            }
          }
        }
        LOBYTE(v68) = 3;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
        LOBYTE(v68) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
        LOBYTE(v68) = 1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
        LOBYTE(v68) = 0;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
      }
    }
  }
  return 0;
}
