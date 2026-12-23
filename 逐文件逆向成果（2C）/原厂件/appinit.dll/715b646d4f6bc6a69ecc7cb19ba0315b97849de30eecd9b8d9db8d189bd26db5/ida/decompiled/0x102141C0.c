_DWORD *__cdecl sub_102141C0(_DWORD *a1, int a2)
{
  unsigned int puLen; // [esp+10h] [ebp-1DCh] BYREF
  void *v4; // [esp+14h] [ebp-1D8h]
  void *v5; // [esp+18h] [ebp-1D4h]
  void *v6; // [esp+1Ch] [ebp-1D0h]
  size_t *v7; // [esp+20h] [ebp-1CCh]
  size_t v8; // [esp+24h] [ebp-1C8h]
  size_t *v9; // [esp+28h] [ebp-1C4h]
  size_t Size; // [esp+2Ch] [ebp-1C0h]
  void *v11; // [esp+30h] [ebp-1BCh]
  _DWORD *v12; // [esp+34h] [ebp-1B8h]
  _DWORD *v13; // [esp+38h] [ebp-1B4h]
  _DWORD *v14; // [esp+3Ch] [ebp-1B0h]
  void *Block; // [esp+40h] [ebp-1ACh]
  size_t *v16; // [esp+44h] [ebp-1A8h]
  void *v17; // [esp+48h] [ebp-1A4h]
  void *v18; // [esp+4Ch] [ebp-1A0h]
  size_t *v19; // [esp+50h] [ebp-19Ch]
  size_t *v20; // [esp+54h] [ebp-198h]
  void *v21; // [esp+58h] [ebp-194h]
  size_t v22; // [esp+5Ch] [ebp-190h]
  size_t v23; // [esp+60h] [ebp-18Ch]
  void *v24; // [esp+64h] [ebp-188h]
  void *v25; // [esp+68h] [ebp-184h]
  size_t *v26; // [esp+6Ch] [ebp-180h]
  size_t *v27; // [esp+70h] [ebp-17Ch]
  void *v28; // [esp+74h] [ebp-178h]
  size_t v29; // [esp+78h] [ebp-174h]
  size_t v30; // [esp+7Ch] [ebp-170h]
  void *v31; // [esp+80h] [ebp-16Ch]
  void *Src; // [esp+84h] [ebp-168h]
  LPCSTR v33; // [esp+88h] [ebp-164h]
  const CHAR *v34; // [esp+8Ch] [ebp-160h]
  void *v35; // [esp+90h] [ebp-15Ch]
  LPCSTR lptstrFilename; // [esp+94h] [ebp-158h]
  LPCSTR v37; // [esp+98h] [ebp-154h]
  const CHAR *v38; // [esp+9Ch] [ebp-150h]
  LPVOID lpBuffer; // [esp+A0h] [ebp-14Ch] BYREF
  LPCSTR v40; // [esp+A4h] [ebp-148h]
  BOOL v41; // [esp+A8h] [ebp-144h]
  LPCSTR v42; // [esp+ACh] [ebp-140h]
  BOOL v43; // [esp+B0h] [ebp-13Ch]
  LPVOID lpData; // [esp+B4h] [ebp-138h]
  const CHAR **v45; // [esp+B8h] [ebp-134h]
  const CHAR **v46; // [esp+BCh] [ebp-130h]
  unsigned __int8 v47; // [esp+C0h] [ebp-12Ch]
  unsigned __int8 v48; // [esp+C1h] [ebp-12Bh]
  unsigned __int8 v49; // [esp+C2h] [ebp-12Ah]
  unsigned __int8 v50; // [esp+C3h] [ebp-129h]
  _DWORD *v51; // [esp+C4h] [ebp-128h]
  DWORD dwHandle; // [esp+C8h] [ebp-124h] BYREF
  bool v53; // [esp+CEh] [ebp-11Eh]
  bool v54; // [esp+CFh] [ebp-11Dh]
  int v55; // [esp+D0h] [ebp-11Ch]
  _DWORD v56[6]; // [esp+D4h] [ebp-118h] BYREF
  _DWORD v57[6]; // [esp+ECh] [ebp-100h] BYREF
  _DWORD v58[6]; // [esp+104h] [ebp-E8h] BYREF
  _DWORD v59[6]; // [esp+11Ch] [ebp-D0h] BYREF
  _DWORD v60[6]; // [esp+134h] [ebp-B8h] BYREF
  _DWORD v61[6]; // [esp+14Ch] [ebp-A0h] BYREF
  size_t v62[6]; // [esp+164h] [ebp-88h] BYREF
  _DWORD v63[6]; // [esp+17Ch] [ebp-70h] BYREF
  size_t v64[6]; // [esp+194h] [ebp-58h] BYREF
  _DWORD v65[6]; // [esp+1ACh] [ebp-40h] BYREF
  _DWORD v66[6]; // [esp+1C4h] [ebp-28h] BYREF
  int v67; // [esp+1E8h] [ebp-4h]

  v55 = 0;
  sub_10211590(v66, v50);
  sub_10218B60(v66);
  v67 = 0;
  dwHandle = 0;
  v46 = (const CHAR **)a2;
  v42 = (LPCSTR)a2;
  v43 = *(_DWORD *)(a2 + 20) >= 0x10u;
  v54 = v43;
  if ( v43 )
  {
    v38 = *v46;
    v42 = v38;
  }
  v37 = v42;
  lptstrFilename = v42;
  dwHandle = GetFileVersionInfoSizeA(v42, &dwHandle);
  if ( dwHandle != 0 )
  {
    v35 = (void *)unknown_libname_37(dwHandle + 1);
    lpData = v35;
    v45 = (const CHAR **)a2;
    v40 = (LPCSTR)a2;
    v41 = *(_DWORD *)(a2 + 20) >= 0x10u;
    v53 = v41;
    if ( v41 )
    {
      v34 = *v45;
      v40 = v34;
    }
    v33 = v40;
    if ( GetFileVersionInfoA(v40, 0, dwHandle, lpData) )
    {
      lpBuffer = nullptr;
      puLen = 0;
      if ( VerQueryValueA(lpData, "\\", &lpBuffer, &puLen) )
      {
        v51 = lpBuffer;
        v4 = (void *)sub_10217900(v58, (unsigned __int16)*((_DWORD *)lpBuffer + 3));
        v18 = v4;
        LOBYTE(v67) = 1;
        v5 = (void *)sub_10217900(v57, (v51[3] & 0xFFFF0000) >> 16);
        v25 = v5;
        LOBYTE(v67) = 2;
        v6 = (void *)sub_10217900(v56, (unsigned __int16)v51[2]);
        Src = v6;
        LOBYTE(v67) = 3;
        v7 = (size_t *)sub_10217900(v59, (v51[2] & 0xFFFF0000) >> 16);
        v11 = v7;
        LOBYTE(v67) = 4;
        v8 = strlen(".");
        Size = v8;
        v16 = sub_10200730(v7, (void *)".", v8);
        v9 = v16;
        std::string::string(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
        v55 |= 2u;
        v31 = v65;
        LOBYTE(v67) = 5;
        sub_101F83F0((char *)v64, v49, v65, Src);
        v55 |= 4u;
        v28 = v64;
        LOBYTE(v67) = 6;
        v30 = strlen(".");
        v29 = v30;
        v27 = sub_10200730(v64, (void *)".", v30);
        v26 = v27;
        std::string::string(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
        v55 |= 8u;
        v24 = v63;
        LOBYTE(v67) = 7;
        sub_101F83F0((char *)v62, v48, v63, v25);
        v55 |= 0x10u;
        v21 = v62;
        LOBYTE(v67) = 8;
        v23 = strlen(".");
        v22 = v23;
        v20 = sub_10200730(v62, (void *)".", v23);
        v19 = v20;
        std::string::string(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        v55 |= 0x20u;
        v17 = v60;
        LOBYTE(v67) = 9;
        sub_101F83F0((char *)v61, v47, v60, v18);
        v55 |= 0x40u;
        sub_10204270((int)v66, (int)v61);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
        LOBYTE(v67) = 8;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v60);
        LOBYTE(v67) = 7;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
        LOBYTE(v67) = 6;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
        LOBYTE(v67) = 5;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
        LOBYTE(v67) = 4;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v65);
        LOBYTE(v67) = 3;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
        LOBYTE(v67) = 2;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v56);
        LOBYTE(v67) = 1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
        LOBYTE(v67) = 0;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
      }
    }
    Block = lpData;
    operator delete(lpData);
  }
  v14 = v66;
  v13 = v66;
  v12 = a1;
  sub_10213010(a1);
  sub_10218A30(v66);
  v55 |= 1u;
  v67 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v66);
  return a1;
}
