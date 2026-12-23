char __cdecl sub_10214FD0(void **a1)
{
  int v2[6]; // [esp+0h] [ebp-7C0h] BYREF
  _DWORD v3[9]; // [esp+18h] [ebp-7A8h] BYREF
  unsigned int v4[3]; // [esp+3Ch] [ebp-784h] BYREF
  void *v5; // [esp+4Ch] [ebp-774h]
  void *v6; // [esp+50h] [ebp-770h]
  size_t *v7; // [esp+54h] [ebp-76Ch]
  size_t v8; // [esp+58h] [ebp-768h]
  size_t Size; // [esp+5Ch] [ebp-764h]
  void *v10; // [esp+60h] [ebp-760h]
  size_t *v11; // [esp+64h] [ebp-75Ch]
  size_t *v12; // [esp+68h] [ebp-758h]
  void *Src; // [esp+6Ch] [ebp-754h]
  void *v14; // [esp+70h] [ebp-750h]
  size_t *v15; // [esp+74h] [ebp-74Ch]
  size_t v16; // [esp+78h] [ebp-748h]
  size_t v17; // [esp+7Ch] [ebp-744h]
  void *v18; // [esp+80h] [ebp-740h]
  size_t *v19; // [esp+84h] [ebp-73Ch]
  size_t *v20; // [esp+88h] [ebp-738h]
  size_t v21; // [esp+8Ch] [ebp-734h]
  size_t v22; // [esp+90h] [ebp-730h]
  size_t v23; // [esp+94h] [ebp-72Ch]
  size_t v24; // [esp+98h] [ebp-728h]
  void *Block; // [esp+9Ch] [ebp-724h]
  size_t v26; // [esp+A0h] [ebp-720h]
  size_t v27; // [esp+A4h] [ebp-71Ch]
  size_t v28; // [esp+A8h] [ebp-718h]
  size_t v29; // [esp+ACh] [ebp-714h]
  size_t v30; // [esp+B0h] [ebp-710h]
  size_t v31; // [esp+B4h] [ebp-70Ch]
  _DWORD *v32; // [esp+B8h] [ebp-708h]
  void *v33; // [esp+BCh] [ebp-704h]
  void *v34; // [esp+C0h] [ebp-700h]
  size_t *v35; // [esp+C4h] [ebp-6FCh]
  size_t *v36; // [esp+C8h] [ebp-6F8h]
  size_t *v37; // [esp+CCh] [ebp-6F4h]
  void *v38; // [esp+D0h] [ebp-6F0h]
  size_t v39; // [esp+D4h] [ebp-6ECh]
  size_t v40; // [esp+D8h] [ebp-6E8h]
  void *v41; // [esp+DCh] [ebp-6E4h]
  void *v42; // [esp+E0h] [ebp-6E0h]
  size_t *v43; // [esp+E4h] [ebp-6DCh]
  void *v44; // [esp+E8h] [ebp-6D8h]
  _DWORD *v45; // [esp+ECh] [ebp-6D4h]
  size_t v46; // [esp+F0h] [ebp-6D0h]
  char *v47; // [esp+F4h] [ebp-6CCh]
  size_t v48; // [esp+F8h] [ebp-6C8h]
  size_t v49; // [esp+FCh] [ebp-6C4h]
  LPVOID v50; // [esp+100h] [ebp-6C0h]
  LPVOID v51; // [esp+104h] [ebp-6BCh]
  _DWORD *v52; // [esp+108h] [ebp-6B8h]
  size_t v53; // [esp+10Ch] [ebp-6B4h]
  char *v54; // [esp+110h] [ebp-6B0h]
  _DWORD *v55; // [esp+114h] [ebp-6ACh]
  int v56; // [esp+118h] [ebp-6A8h]
  _BYTE *v57; // [esp+11Ch] [ebp-6A4h]
  size_t v58; // [esp+120h] [ebp-6A0h]
  size_t v59; // [esp+124h] [ebp-69Ch]
  char *Str; // [esp+128h] [ebp-698h]
  LPVOID lpBuffer; // [esp+12Ch] [ebp-694h] BYREF
  unsigned __int8 v62; // [esp+131h] [ebp-68Fh]
  unsigned __int8 v63; // [esp+132h] [ebp-68Eh]
  unsigned __int8 v64; // [esp+133h] [ebp-68Dh]
  char v65; // [esp+134h] [ebp-68Ch] BYREF
  char v66; // [esp+135h] [ebp-68Bh] BYREF
  _BYTE v67[2]; // [esp+136h] [ebp-68Ah] BYREF
  _DWORD *v68; // [esp+138h] [ebp-688h]
  unsigned int puLen; // [esp+13Ch] [ebp-684h] BYREF
  LPVOID lpData; // [esp+140h] [ebp-680h]
  DWORD dwHandle; // [esp+144h] [ebp-67Ch] BYREF
  LPVOID v72; // [esp+148h] [ebp-678h] BYREF
  char v73; // [esp+14Eh] [ebp-672h]
  char v74; // [esp+14Fh] [ebp-671h]
  int v75; // [esp+150h] [ebp-670h]
  _DWORD v76[6]; // [esp+154h] [ebp-66Ch] BYREF
  _DWORD v77[6]; // [esp+16Ch] [ebp-654h] BYREF
  _DWORD v78[6]; // [esp+184h] [ebp-63Ch] BYREF
  _DWORD v79[6]; // [esp+19Ch] [ebp-624h] BYREF
  _DWORD v80[6]; // [esp+1B4h] [ebp-60Ch] BYREF
  _DWORD v81[6]; // [esp+1CCh] [ebp-5F4h] BYREF
  _DWORD v82[6]; // [esp+1E4h] [ebp-5DCh] BYREF
  _DWORD v83[6]; // [esp+1FCh] [ebp-5C4h] BYREF
  _DWORD v84[6]; // [esp+214h] [ebp-5ACh] BYREF
  size_t v85[6]; // [esp+22Ch] [ebp-594h] BYREF
  _DWORD v86[6]; // [esp+244h] [ebp-57Ch] BYREF
  size_t v87[6]; // [esp+25Ch] [ebp-564h] BYREF
  _DWORD v88[6]; // [esp+274h] [ebp-54Ch] BYREF
  _DWORD v89[6]; // [esp+28Ch] [ebp-534h] BYREF
  CHAR SubBlock[1024]; // [esp+2A4h] [ebp-51Ch] BYREF
  CHAR Filename[264]; // [esp+6A4h] [ebp-11Ch] BYREF
  _DWORD *v92; // [esp+7B0h] [ebp-10h]
  int v93; // [esp+7BCh] [ebp-4h]

  v92 = v3;
  v75 = 0;
  v3[4] = v2;
  sub_101F83B0(v2, "SLMLOG:Entering GetHostModuleInfo");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  v74 = 0;
  sub_10211590(v89, v67[1]);
  sub_10218B60(v89);
  v93 = 1;
  if ( GetModuleFileNameA(nullptr, Filename, 0x104u) != 0 && Filename != nullptr )
  {
    v59 = strlen(Filename);
    v58 = v59;
    std::string::assign(a1, Filename, v59);
    v56 = sub_102193B0("\\", -1) + 1;
    v3[7] = a1;
    v57 = v67;
    sub_10213270(v80, (int)a1, v56, 0xFFFFFFFF, (int)v67);
    v75 |= 1u;
    v55 = v80;
    sub_10204270((int)a1, (int)v80);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v80);
    while ( sub_102193B0(".exe", -1) != -1 )
    {
      v53 = sub_102193B0(".exe", -1);
      v4[2] = (unsigned int)a1;
      v54 = &v66;
      sub_10213270(v81, (int)a1, 0, v53, (int)&v66);
      v75 |= 2u;
      v52 = v81;
      sub_10204270((int)a1, (int)v81);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v81);
    }
    v4[1] = (unsigned int)v2;
    sub_10203FF0((char *)v2, "SLMLOG: GetHostModuleInfo info = ", a1);
    sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
    dwHandle = 0;
    dwHandle = GetFileVersionInfoSizeA(Filename, &dwHandle);
    if ( dwHandle != 0 )
    {
      v51 = (LPVOID)unknown_libname_37(dwHandle + 1);
      v50 = v51;
      lpData = v51;
      if ( GetFileVersionInfoA(Filename, 0, dwHandle, v51) )
      {
        puLen = 0;
        v72 = nullptr;
        if ( VerQueryValueA(lpData, "\\VarFileInfo\\Translation", &lpBuffer, &puLen) && puLen != 0 )
        {
          memset(SubBlock, 0, sizeof(SubBlock));
          sub_10212E30(
            SubBlock,
            "\\StringFileInfo\\%04x%04x\\%s",
            *(unsigned __int16 *)lpBuffer,
            *((unsigned __int16 *)lpBuffer + 1),
            "OriginalFilename");
          VerQueryValueA(lpData, SubBlock, &v72, v4);
          if ( v72 != nullptr )
          {
            Str = (char *)v72;
            v49 = strlen((const char *)v72);
            v48 = v49;
            std::string::assign(a1, v72, v49);
            while ( sub_102193B0(".exe", -1) != -1 )
            {
              v46 = sub_102193B0(".exe", -1);
              v3[8] = a1;
              v47 = &v65;
              sub_10213270(v84, (int)a1, 0, v46, (int)&v65);
              v75 |= 8u;
              v45 = v84;
              sub_10204270((int)a1, (int)v84);
              Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v84);
            }
            v3[5] = v2;
            sub_10203FF0((char *)v2, "SLMLOG: GetHostModuleInfo OriginalFileName info = ", a1);
            sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
          }
        }
        v72 = nullptr;
        puLen = 0;
        if ( VerQueryValueA(lpData, "\\", &v72, &puLen) )
        {
          v68 = v72;
          v44 = (void *)sub_10217900(v76, (unsigned __int16)*((_DWORD *)v72 + 3));
          v34 = v44;
          LOBYTE(v93) = 2;
          v5 = (void *)sub_10217900(v79, (v68[3] & 0xFFFF0000) >> 16);
          v42 = v5;
          LOBYTE(v93) = 3;
          v6 = (void *)sub_10217900(v78, (unsigned __int16)v68[2]);
          Src = v6;
          LOBYTE(v93) = 4;
          v7 = (size_t *)sub_10217900(v77, (v68[2] & 0xFFFF0000) >> 16);
          v10 = v7;
          LOBYTE(v93) = 5;
          v8 = strlen(".");
          Size = v8;
          v11 = sub_10200730(v7, (void *)".", v8);
          v12 = v11;
          v19 = v11;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v88,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
          v75 |= 0x20u;
          v14 = v88;
          LOBYTE(v93) = 6;
          sub_101F83F0((char *)v87, v64, v88, Src);
          v75 |= 0x40u;
          v18 = v87;
          LOBYTE(v93) = 7;
          v16 = strlen(".");
          v17 = v16;
          v20 = sub_10200730(v87, (void *)".", v16);
          v15 = v20;
          v43 = v20;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v86,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
          v75 |= 0x80u;
          v41 = v86;
          LOBYTE(v93) = 8;
          sub_101F83F0((char *)v85, v63, v86, v42);
          v75 |= 0x100u;
          v38 = v85;
          LOBYTE(v93) = 9;
          v40 = strlen(".");
          v39 = v40;
          v37 = sub_10200730(v85, (void *)".", v40);
          v36 = v37;
          v35 = v37;
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v83,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
          v75 |= 0x200u;
          v33 = v83;
          LOBYTE(v93) = 10;
          sub_101F83F0((char *)v82, v62, v83, v34);
          v75 |= 0x400u;
          v32 = v82;
          sub_10204270((int)v89, (int)v82);
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v82);
          LOBYTE(v93) = 9;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v83);
          LOBYTE(v93) = 8;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v85);
          LOBYTE(v93) = 7;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v86);
          LOBYTE(v93) = 6;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v87);
          LOBYTE(v93) = 5;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v88);
          LOBYTE(v93) = 4;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v77);
          LOBYTE(v93) = 3;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v78);
          LOBYTE(v93) = 2;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v79);
          LOBYTE(v93) = 1;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v76);
          v31 = strlen("_");
          v30 = v31;
          sub_10200730((size_t *)a1, (void *)"_", v31);
          sub_10218C20(v89);
          v74 = 1;
        }
      }
      else
      {
        v29 = strlen("_");
        v28 = v29;
        sub_10200730((size_t *)a1, (void *)"_", v29);
        v27 = strlen("0.0");
        v26 = v27;
        sub_10200730((size_t *)a1, (void *)"0.0", v27);
      }
      Block = lpData;
      v2[5] = 1;
      operator delete(lpData);
    }
    else
    {
      v24 = strlen("_");
      v23 = v24;
      sub_10200730((size_t *)a1, (void *)"_", v24);
      v22 = strlen("0.0");
      v21 = v22;
      sub_10200730((size_t *)a1, (void *)"0.0", v22);
    }
  }
  v3[6] = v2;
  sub_10203FF0((char *)v2, "SLMLOG:Exiting GetHostModuleInfo info = ", a1);
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  v73 = v74;
  v93 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v89);
  return v73;
}
