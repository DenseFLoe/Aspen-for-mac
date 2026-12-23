char __cdecl sub_1021E1F0(int *a1, _BYTE *a2, _DWORD *a3)
{
  size_t v3; // eax
  _DWORD v5[7]; // [esp-18h] [ebp-1374h] BYREF
  char *v6; // [esp+4h] [ebp-1358h]
  _DWORD *v7; // [esp+8h] [ebp-1354h]
  _DWORD *v8; // [esp+Ch] [ebp-1350h]
  _DWORD v9[5]; // [esp+10h] [ebp-134Ch] BYREF
  size_t v10; // [esp+24h] [ebp-1338h]
  void *Block; // [esp+28h] [ebp-1334h]
  char *v12; // [esp+2Ch] [ebp-1330h]
  char *v13; // [esp+30h] [ebp-132Ch]
  char *v14; // [esp+34h] [ebp-1328h]
  char *v15; // [esp+38h] [ebp-1324h]
  char *v16; // [esp+3Ch] [ebp-1320h]
  const char *v17; // [esp+40h] [ebp-131Ch]
  char *v18; // [esp+44h] [ebp-1318h]
  char *v19; // [esp+48h] [ebp-1314h]
  char *v20; // [esp+4Ch] [ebp-1310h]
  char *v21; // [esp+50h] [ebp-130Ch]
  const char *v22; // [esp+54h] [ebp-1308h]
  char *v23; // [esp+58h] [ebp-1304h]
  char *v24; // [esp+5Ch] [ebp-1300h]
  char *v25; // [esp+60h] [ebp-12FCh]
  char *v26; // [esp+64h] [ebp-12F8h]
  const char *v27; // [esp+68h] [ebp-12F4h]
  char *v28; // [esp+6Ch] [ebp-12F0h]
  char *v29; // [esp+70h] [ebp-12ECh]
  char *String1; // [esp+74h] [ebp-12E8h]
  char *v31; // [esp+78h] [ebp-12E4h]
  const char *v32; // [esp+7Ch] [ebp-12E0h]
  char *v33; // [esp+80h] [ebp-12DCh]
  char *v34; // [esp+84h] [ebp-12D8h]
  _DWORD *v35; // [esp+88h] [ebp-12D4h]
  _DWORD v36[2]; // [esp+8Ch] [ebp-12D0h] BYREF
  char *v37; // [esp+94h] [ebp-12C8h]
  int v38; // [esp+98h] [ebp-12C4h]
  size_t v39; // [esp+9Ch] [ebp-12C0h]
  int v40; // [esp+A0h] [ebp-12BCh]
  char *v41; // [esp+A4h] [ebp-12B8h]
  BOOL v42; // [esp+A8h] [ebp-12B4h]
  char *v43; // [esp+ACh] [ebp-12B0h]
  BOOL v44; // [esp+B0h] [ebp-12ACh]
  char *v45; // [esp+B4h] [ebp-12A8h]
  BOOL v46; // [esp+B8h] [ebp-12A4h]
  char *v47; // [esp+BCh] [ebp-12A0h]
  BOOL v48; // [esp+C0h] [ebp-129Ch]
  BOOL v49; // [esp+C4h] [ebp-1298h]
  _DWORD *v50; // [esp+C8h] [ebp-1294h]
  _DWORD *v51; // [esp+CCh] [ebp-1290h]
  const char **v52; // [esp+D0h] [ebp-128Ch]
  const char **v53; // [esp+D4h] [ebp-1288h]
  const char **v54; // [esp+D8h] [ebp-1284h]
  const char **v55; // [esp+DCh] [ebp-1280h]
  char *FileName; // [esp+E0h] [ebp-127Ch]
  char *v57; // [esp+E4h] [ebp-1278h]
  CHAR *i; // [esp+E8h] [ebp-1274h]
  FILE *Stream; // [esp+ECh] [ebp-1270h]
  bool v60; // [esp+F3h] [ebp-1269h]
  bool v61; // [esp+F4h] [ebp-1268h]
  bool v62; // [esp+F5h] [ebp-1267h]
  bool v63; // [esp+F6h] [ebp-1266h]
  bool v64; // [esp+F7h] [ebp-1265h]
  char *v65; // [esp+F8h] [ebp-1264h] BYREF
  char v66; // [esp+FFh] [ebp-125Dh]
  _DWORD v67[6]; // [esp+100h] [ebp-125Ch] BYREF
  _DWORD v68[6]; // [esp+118h] [ebp-1244h] BYREF
  char Str[4100]; // [esp+130h] [ebp-122Ch] BYREF
  char Buffer[272]; // [esp+1134h] [ebp-228h] BYREF
  CHAR Filename[264]; // [esp+1244h] [ebp-118h] BYREF
  int v72; // [esp+1358h] [ebp-4h]

  v66 = 0;
  Stream = nullptr;
  v40 = 0;
  Str[0] = 0;
  v57 = getenv("SLMDEFAULTDIR");
  if ( v57 != nullptr )
  {
    v3 = strlen(v57);
    v20 = (char *)unknown_libname_37(v3 + 9);
    FileName = v20;
    sub_10202400(v20, 4u, "%s\\lshost", v57);
    Stream = fopen(v20, "r");
    Block = v20;
    j_j__free_0(v20);
  }
  else
  {
    Stream = fopen("lshost", "r");
    if ( Stream == nullptr )
    {
      GetModuleFileNameA(nullptr, Filename, 0x104u);
      for ( i = &Filename[strlen(Filename)]; i != Filename; --i )
      {
        if ( *i == 92 )
        {
          *i = 0;
          break;
        }
      }
      sub_1021C2D0(Buffer, "%s\\lshost", Filename);
      Stream = fopen(Buffer, "r");
    }
  }
  if ( Stream != nullptr )
  {
    while ( fgets(Str, 4096, Stream) != nullptr )
    {
      if ( Str[0] != 0 )
      {
        v10 = strcspn(Str, "#");
        v39 = v10;
        if ( v10 >= 0x1001 )
          __report_rangecheckfailure(v5[6], v6, v7, v8, v9[0]);
        Str[v39] = 0;
        v9[4] = v9;
        Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v9);
        v72 = 0;
        sub_101F83B0(v68, (void *)" ,:\t\n");
        LOBYTE(v72) = 1;
        sub_101F83B0(v67, Str);
        LOBYTE(v72) = 2;
        sub_10213C70((int)v67, v9, (int)v68);
        LOBYTE(v72) = 1;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v67);
        LOBYTE(v72) = 0;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v68);
        v51 = v9;
        v9[3] = v9;
        v38 = v9[0];
        sub_10213050(&v65, v9[0], (int)v9);
        while ( 1 )
        {
          v50 = v9;
          v7 = v9;
          v36[1] = v9[1];
          v36[0] = v9[1];
          v35 = v36;
          v49 = (unsigned int)v65 < v9[1];
          v64 = (unsigned int)v65 < v9[1];
          if ( (unsigned int)v65 >= v9[1] )
            break;
          v34 = v65;
          v33 = v65;
          v55 = (const char **)v65;
          v47 = v65;
          v48 = *((_DWORD *)v65 + 5) >= 0x10u;
          v63 = v48;
          if ( v48 )
          {
            v32 = *v55;
            v47 = (char *)v32;
          }
          v31 = v47;
          String1 = v47;
          if ( _stricmp(v47, "AEATOKENMODE") == 0 )
          {
            *a3 = 1;
          }
          else
          {
            v29 = v65;
            v28 = v65;
            v52 = (const char **)v65;
            v45 = v65;
            v46 = *((_DWORD *)v65 + 5) >= 0x10u;
            v62 = v46;
            if ( v46 )
            {
              v27 = *v52;
              v45 = (char *)v27;
            }
            v26 = v45;
            v25 = v45;
            if ( _stricmp(v45, "NO-NET") == 0 )
              goto LABEL_31;
            v24 = v65;
            v23 = v65;
            v53 = (const char **)v65;
            v43 = v65;
            v44 = *((_DWORD *)v65 + 5) >= 0x10u;
            v61 = v44;
            if ( v44 )
            {
              v22 = *v53;
              v43 = (char *)v22;
            }
            v21 = v43;
            v12 = v43;
            if ( _stricmp(v43, "NO_NET") == 0 )
              goto LABEL_31;
            v19 = v65;
            v18 = v65;
            v54 = (const char **)v65;
            v41 = v65;
            v42 = *((_DWORD *)v65 + 5) >= 0x10u;
            v60 = v42;
            if ( v42 )
            {
              v17 = *v54;
              v41 = (char *)v17;
            }
            v16 = v41;
            v15 = v41;
            if ( _stricmp(v41, "NONET") == 0 )
            {
LABEL_31:
              *a2 = 1;
              sub_10218E30(a1);
              v8 = v5;
              sub_101F83B0(v5, "found no-net Force host name in lshost file.");
              sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
              break;
            }
            v14 = v65;
            v13 = v65;
            sub_10212C40(a1, v65);
          }
          v37 = v65;
          v65 += 24;
          v6 = v37;
        }
        v72 = -1;
        sub_101F9610(v9);
      }
    }
    fclose(Stream);
    return 1;
  }
  return v66;
}
