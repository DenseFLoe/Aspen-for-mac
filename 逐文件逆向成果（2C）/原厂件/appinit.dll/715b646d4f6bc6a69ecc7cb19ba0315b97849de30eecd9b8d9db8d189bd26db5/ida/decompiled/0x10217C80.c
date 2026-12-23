void __cdecl sub_10217C80(int a1, int a2, int a3, int a4, size_t a5)
{
  void *v5; // eax
  void *v6; // eax
  int v7; // eax
  int v8; // eax
  size_t v9; // [esp-4h] [ebp-23Ch]
  size_t v10; // [esp-4h] [ebp-23Ch]
  _DWORD v11[20]; // [esp+4h] [ebp-234h] BYREF
  int v12; // [esp+54h] [ebp-1E4h]
  _DWORD v13[18]; // [esp+6Ch] [ebp-1CCh] BYREF
  __int64 v14; // [esp+B4h] [ebp-184h] BYREF
  __int64 v15; // [esp+BCh] [ebp-17Ch]
  size_t v16; // [esp+CCh] [ebp-16Ch]
  DWORD CurrentThreadId; // [esp+D0h] [ebp-168h]
  int v18; // [esp+D4h] [ebp-164h]
  int v19; // [esp+D8h] [ebp-160h]
  const CHAR *v20; // [esp+DCh] [ebp-15Ch]
  __int64 v21; // [esp+E0h] [ebp-158h]
  size_t *v22; // [esp+E8h] [ebp-150h]
  LPCSTR v23; // [esp+ECh] [ebp-14Ch]
  size_t *v24; // [esp+F0h] [ebp-148h]
  size_t *v25; // [esp+F4h] [ebp-144h]
  int v26; // [esp+F8h] [ebp-140h]
  const CHAR *v27; // [esp+FCh] [ebp-13Ch]
  int v28; // [esp+100h] [ebp-138h]
  int v29; // [esp+104h] [ebp-134h]
  int v30; // [esp+108h] [ebp-130h]
  int v31; // [esp+10Ch] [ebp-12Ch]
  LPCSTR lpString; // [esp+110h] [ebp-128h]
  size_t v33; // [esp+114h] [ebp-124h]
  size_t v34; // [esp+118h] [ebp-120h]
  size_t v35; // [esp+11Ch] [ebp-11Ch]
  size_t v36; // [esp+120h] [ebp-118h]
  size_t v37; // [esp+124h] [ebp-114h]
  size_t v38; // [esp+128h] [ebp-110h]
  size_t Size; // [esp+12Ch] [ebp-10Ch]
  size_t *v40; // [esp+130h] [ebp-108h]
  BOOL v41; // [esp+134h] [ebp-104h]
  const CHAR *v42; // [esp+138h] [ebp-100h]
  BOOL v43; // [esp+13Ch] [ebp-FCh]
  _DWORD *v44; // [esp+140h] [ebp-F8h]
  BOOL v45; // [esp+144h] [ebp-F4h]
  _DWORD *v46; // [esp+148h] [ebp-F0h]
  int v47; // [esp+14Ch] [ebp-ECh]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+150h] [ebp-E8h]
  size_t *v49; // [esp+154h] [ebp-E4h]
  size_t *v50; // [esp+158h] [ebp-E0h]
  int *v51; // [esp+15Ch] [ebp-DCh]
  int i; // [esp+160h] [ebp-D8h]
  unsigned __int8 v53; // [esp+164h] [ebp-D4h]
  bool v54; // [esp+165h] [ebp-D3h]
  bool v55; // [esp+166h] [ebp-D2h]
  bool v56; // [esp+167h] [ebp-D1h]
  bool v57; // [esp+168h] [ebp-D0h]
  bool v58; // [esp+169h] [ebp-CFh]
  bool v59; // [esp+16Ah] [ebp-CEh]
  bool v60; // [esp+16Bh] [ebp-CDh]
  _DWORD v61[6]; // [esp+16Ch] [ebp-CCh] BYREF
  _DWORD v62[4]; // [esp+184h] [ebp-B4h] BYREF
  int v63; // [esp+194h] [ebp-A4h]
  unsigned int v64; // [esp+198h] [ebp-A0h]
  size_t Src[6]; // [esp+19Ch] [ebp-9Ch] BYREF
  struct _SYSTEMTIME SystemTime; // [esp+1B4h] [ebp-84h] BYREF
  char Str[100]; // [esp+1C4h] [ebp-74h] BYREF
  int v68; // [esp+234h] [ebp-4h]

  v47 = 0;
  v68 = 0;
  sub_10211590(v62, v53);
  sub_10218B60(v62);
  LOBYTE(v68) = 1;
  if ( (unsigned __int8)sub_1021CC00(v62, 0) != 0 )
  {
    v26 = v63;
    if ( v63 != 0 )
    {
      lpCriticalSection = &stru_1040F8F0;
      EnterCriticalSection(&stru_1040F8F0);
      LOBYTE(v68) = 2;
      sub_102130A0(v11, 1);
      LOBYTE(v68) = 3;
      v19 = sub_102189E0(v62);
      sub_1020CC50(v11, v19, 10, 64);
      v60 = v12 != 0;
      if ( v12 == 0 )
      {
        for ( i = 0; i < 10; ++i )
        {
          v18 = sub_102189E0(v62);
          sub_1020CC50(v11, v18, 10, 64);
          v59 = v12 != 0;
          if ( v12 != 0 )
            break;
          Sleep(1u);
        }
        v58 = v12 != 0;
        if ( v12 == 0 )
        {
          LOBYTE(v68) = 2;
          sub_10209A30(v13);
          unknown_libname_3((std::ios_base *)v13);
          LOBYTE(v68) = 1;
          LeaveCriticalSection(lpCriticalSection);
          LOBYTE(v68) = 0;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
          v68 = -1;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a1);
          return;
        }
      }
      sub_101F83B0(Src, "(");
      LOBYTE(v68) = 4;
      CurrentThreadId = GetCurrentThreadId();
      sub_101F74C0(v61, CurrentThreadId);
      v47 |= 2u;
      v46 = v61;
      LOBYTE(v68) = 5;
      v9 = v61[4];
      v5 = (void *)sub_102189E0(v61);
      sub_10200730(Src, v5, v9);
      LOBYTE(v68) = 4;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v61);
      v16 = strlen(") ");
      Size = v16;
      sub_10200730(Src, (void *)") ", v16);
      GetLocalTime(&SystemTime);
      sub_10202400(
        Str,
        0x64u,
        "%02d/%02d/%04d %02d:%02d:%02d.%03d",
        SystemTime.wMonth,
        SystemTime.wDay,
        SystemTime.wYear,
        SystemTime.wHour,
        SystemTime.wMinute,
        SystemTime.wSecond,
        SystemTime.wMilliseconds);
      v38 = strlen(Str);
      v37 = v38;
      sub_10200730(Src, Str, v38);
      v36 = strlen(" ");
      v35 = v36;
      sub_10200730(Src, (void *)" ", v36);
      v10 = a5;
      v6 = (void *)sub_102189E0(&a1);
      sub_10200730(Src, v6, v10);
      v34 = strlen("\n");
      v33 = v34;
      sub_10200730(Src, (void *)"\n", v34);
      lpString = (LPCSTR)sub_102189E0(Src);
      v31 = sub_102189E0(Src);
      v7 = lstrlenA(lpString);
      sub_1020D600((char *)v11, v31, v7);
      sub_102194F0(&v14);
      sub_10218EB0(v11);
      v21 = v15 + v14;
      if ( v15 + v14 > 10240000 )
      {
        v51 = v62;
        v44 = v62;
        v45 = v64 >= 0x10;
        v56 = v64 >= 0x10;
        if ( v64 >= 0x10 )
        {
          v30 = *v51;
          v44 = (_DWORD *)v30;
        }
        v29 = (int)v44;
        v28 = (int)v44;
        sub_1020CC50(v11, (int)v44, 10, 64);
        v57 = v12 != 0;
        if ( v12 != 0 )
        {
          v50 = Src;
          v42 = (const CHAR *)Src;
          v43 = Src[5] >= 0x10;
          v55 = Src[5] >= 0x10;
          if ( Src[5] >= 0x10 )
          {
            v27 = (const CHAR *)*v50;
            v42 = v27;
          }
          v20 = v42;
          v23 = v42;
          v49 = Src;
          v40 = Src;
          v41 = Src[5] >= 0x10;
          v54 = Src[5] >= 0x10;
          if ( Src[5] >= 0x10 )
          {
            v25 = (size_t *)*v49;
            v40 = v25;
          }
          v24 = v40;
          v22 = v40;
          v8 = lstrlenA(v23);
          sub_1020D600((char *)v11, (int)v22, v8);
          sub_10218EB0(v11);
        }
      }
      LOBYTE(v68) = 3;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
      LOBYTE(v68) = 2;
      sub_10209A30(v13);
      unknown_libname_3((std::ios_base *)v13);
      LOBYTE(v68) = 1;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  LOBYTE(v68) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
  v68 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a1);
}
