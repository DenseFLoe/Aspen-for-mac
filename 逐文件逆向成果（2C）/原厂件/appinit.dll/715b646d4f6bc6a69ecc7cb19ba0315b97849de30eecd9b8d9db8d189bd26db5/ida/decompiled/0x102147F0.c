char __cdecl sub_102147F0(void **a1, void **a2)
{
  _DWORD v3[6]; // [esp+0h] [ebp-348h] BYREF
  void *v4; // [esp+18h] [ebp-330h]
  void *v5; // [esp+1Ch] [ebp-32Ch]
  void *v6; // [esp+20h] [ebp-328h]
  size_t *v7; // [esp+24h] [ebp-324h]
  size_t v8; // [esp+28h] [ebp-320h]
  size_t Size; // [esp+2Ch] [ebp-31Ch]
  size_t v10; // [esp+30h] [ebp-318h]
  size_t *v11; // [esp+34h] [ebp-314h]
  size_t v12; // [esp+38h] [ebp-310h]
  size_t *v13; // [esp+3Ch] [ebp-30Ch]
  size_t *v14; // [esp+40h] [ebp-308h]
  void *Src; // [esp+44h] [ebp-304h]
  void *v16; // [esp+48h] [ebp-300h]
  void *v17; // [esp+4Ch] [ebp-2FCh]
  void *Block; // [esp+50h] [ebp-2F8h]
  size_t v19; // [esp+54h] [ebp-2F4h]
  size_t v20; // [esp+58h] [ebp-2F0h]
  size_t v21; // [esp+5Ch] [ebp-2ECh]
  size_t v22; // [esp+60h] [ebp-2E8h]
  size_t v23; // [esp+64h] [ebp-2E4h]
  size_t v24; // [esp+68h] [ebp-2E0h]
  _DWORD *v25; // [esp+6Ch] [ebp-2DCh]
  void *v26; // [esp+70h] [ebp-2D8h]
  void *v27; // [esp+74h] [ebp-2D4h]
  size_t *v28; // [esp+78h] [ebp-2D0h]
  size_t *v29; // [esp+7Ch] [ebp-2CCh]
  size_t *v30; // [esp+80h] [ebp-2C8h]
  void *v31; // [esp+84h] [ebp-2C4h]
  size_t v32; // [esp+88h] [ebp-2C0h]
  size_t v33; // [esp+8Ch] [ebp-2BCh]
  void *v34; // [esp+90h] [ebp-2B8h]
  void *v35; // [esp+94h] [ebp-2B4h]
  size_t *v36; // [esp+98h] [ebp-2B0h]
  size_t *v37; // [esp+9Ch] [ebp-2ACh]
  size_t *v38; // [esp+A0h] [ebp-2A8h]
  void *v39; // [esp+A4h] [ebp-2A4h]
  unsigned int puLen[2]; // [esp+A8h] [ebp-2A0h] BYREF
  LPVOID v41; // [esp+B0h] [ebp-298h]
  _DWORD *v42; // [esp+B4h] [ebp-294h]
  size_t v43; // [esp+B8h] [ebp-290h]
  char *v44; // [esp+BCh] [ebp-28Ch]
  _DWORD *v45; // [esp+C0h] [ebp-288h]
  int v46; // [esp+C4h] [ebp-284h]
  _BYTE *v47; // [esp+C8h] [ebp-280h]
  size_t v48; // [esp+CCh] [ebp-27Ch]
  size_t v49; // [esp+D0h] [ebp-278h]
  LPVOID lpBuffer; // [esp+D4h] [ebp-274h] BYREF
  LPVOID lpData; // [esp+D8h] [ebp-270h]
  unsigned __int8 v52; // [esp+DEh] [ebp-26Ah]
  unsigned __int8 v53; // [esp+DFh] [ebp-269h]
  unsigned __int8 v54; // [esp+E0h] [ebp-268h]
  char v55; // [esp+E1h] [ebp-267h] BYREF
  _BYTE v56[2]; // [esp+E2h] [ebp-266h] BYREF
  _DWORD *v57; // [esp+E4h] [ebp-264h]
  DWORD dwHandle; // [esp+E8h] [ebp-260h] BYREF
  char v59; // [esp+EEh] [ebp-25Ah]
  char v60; // [esp+EFh] [ebp-259h]
  int v61; // [esp+F0h] [ebp-258h]
  _DWORD v62[6]; // [esp+F4h] [ebp-254h] BYREF
  _DWORD v63[6]; // [esp+10Ch] [ebp-23Ch] BYREF
  _DWORD v64[6]; // [esp+124h] [ebp-224h] BYREF
  _DWORD v65[6]; // [esp+13Ch] [ebp-20Ch] BYREF
  _DWORD v66[6]; // [esp+154h] [ebp-1F4h] BYREF
  _DWORD v67[6]; // [esp+16Ch] [ebp-1DCh] BYREF
  _DWORD v68[6]; // [esp+184h] [ebp-1C4h] BYREF
  _DWORD v69[6]; // [esp+19Ch] [ebp-1ACh] BYREF
  size_t v70[6]; // [esp+1B4h] [ebp-194h] BYREF
  _DWORD v71[6]; // [esp+1CCh] [ebp-17Ch] BYREF
  size_t v72[6]; // [esp+1E4h] [ebp-164h] BYREF
  _DWORD v73[6]; // [esp+1FCh] [ebp-14Ch] BYREF
  _DWORD v74[6]; // [esp+214h] [ebp-134h] BYREF
  CHAR Filename[264]; // [esp+22Ch] [ebp-11Ch] BYREF
  _DWORD *v76; // [esp+338h] [ebp-10h]
  int v77; // [esp+344h] [ebp-4h]

  v76 = v3;
  v61 = 0;
  v60 = 0;
  sub_10211590(v74, v56[1]);
  sub_10218B60(v74);
  v77 = 1;
  if ( GetModuleFileNameA(nullptr, Filename, 0x104u) != 0 && Filename != nullptr )
  {
    v49 = strlen(Filename);
    v48 = v49;
    std::string::assign(a1, Filename, v49);
    v46 = sub_102193B0("\\", -1) + 1;
    v3[5] = a1;
    v47 = v56;
    sub_10213270(v67, (int)a1, v46, 0xFFFFFFFF, (int)v56);
    v61 |= 1u;
    v45 = v67;
    sub_10204270((int)a1, (int)v67);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v67);
    if ( sub_102193B0(".exe", -1) != -1 )
    {
      v43 = sub_102193B0(".exe", -1);
      v3[4] = a1;
      v44 = &v55;
      sub_10213270(v68, (int)a1, 0, v43, (int)&v55);
      v61 |= 2u;
      v42 = v68;
      sub_10204270((int)a1, (int)v68);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v68);
    }
    sub_10213610(a2, a1);
    dwHandle = 0;
    dwHandle = GetFileVersionInfoSizeA(Filename, &dwHandle);
    if ( dwHandle != 0 )
    {
      v41 = (LPVOID)unknown_libname_37(dwHandle + 1);
      puLen[1] = (unsigned int)v41;
      lpData = v41;
      if ( GetFileVersionInfoA(Filename, 0, dwHandle, v41) )
      {
        lpBuffer = nullptr;
        puLen[0] = 0;
        if ( VerQueryValueA(lpData, "\\", &lpBuffer, puLen) )
        {
          v57 = lpBuffer;
          v4 = (void *)sub_10217900(v64, (unsigned __int16)*((_DWORD *)lpBuffer + 3));
          v27 = v4;
          LOBYTE(v77) = 2;
          v5 = (void *)sub_10217900(v63, (v57[3] & 0xFFFF0000) >> 16);
          v35 = v5;
          LOBYTE(v77) = 3;
          v6 = (void *)sub_10217900(v62, (unsigned __int16)v57[2]);
          Src = v6;
          LOBYTE(v77) = 4;
          v7 = (size_t *)sub_10217900(v65, (v57[2] & 0xFFFF0000) >> 16);
          v17 = v7;
          LOBYTE(v77) = 5;
          v8 = strlen(".");
          Size = v8;
          v11 = sub_10200730(v7, (void *)".", v8);
          v13 = v11;
          v14 = v11;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v73,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
          v61 |= 4u;
          v16 = v73;
          LOBYTE(v77) = 6;
          sub_101F83F0((char *)v72, v54, v73, Src);
          v61 |= 8u;
          v39 = v72;
          LOBYTE(v77) = 7;
          v20 = strlen(".");
          v12 = v20;
          v38 = sub_10200730(v72, (void *)".", v20);
          v37 = v38;
          v36 = v38;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
          v61 |= 0x10u;
          v34 = v71;
          LOBYTE(v77) = 8;
          sub_101F83F0((char *)v70, v53, v71, v35);
          v61 |= 0x20u;
          v31 = v70;
          LOBYTE(v77) = 9;
          v33 = strlen(".");
          v32 = v33;
          v30 = sub_10200730(v70, (void *)".", v33);
          v29 = v30;
          v28 = v30;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
          v61 |= 0x40u;
          v26 = v66;
          LOBYTE(v77) = 10;
          sub_101F83F0((char *)v69, v52, v66, v27);
          v61 |= 0x80u;
          v25 = v69;
          sub_10204270((int)v74, (int)v69);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v69);
          LOBYTE(v77) = 9;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v66);
          LOBYTE(v77) = 8;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v70);
          LOBYTE(v77) = 7;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v71);
          LOBYTE(v77) = 6;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v72);
          LOBYTE(v77) = 5;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v73);
          LOBYTE(v77) = 4;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v65);
          LOBYTE(v77) = 3;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
          LOBYTE(v77) = 2;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
          LOBYTE(v77) = 1;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
          v24 = strlen("_");
          v23 = v24;
          sub_10200730((size_t *)a1, (void *)"_", v24);
          sub_10218C20(v74);
          v60 = 1;
        }
      }
      else
      {
        v22 = strlen("_");
        v21 = v22;
        sub_10200730((size_t *)a1, (void *)"_", v22);
        v10 = strlen("0");
        v19 = v10;
        sub_10200730((size_t *)a1, (void *)"0", v10);
      }
      Block = lpData;
      operator delete(lpData);
    }
  }
  v59 = v60;
  v77 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v74);
  return v59;
}
