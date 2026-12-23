char __stdcall sub_1020BF60(CHAR *lpString, int a2, int a3, int a4, int a5, unsigned int a6)
{
  const char *v6; // eax
  const char *v7; // eax
  const char *v8; // eax
  void **v9; // eax
  _DWORD *v10; // esi
  char **v11; // eax
  char *v12; // eax
  const CHAR *p_lpString; // edx
  LPCSTR *v14; // esi
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  char *v19; // edx
  unsigned int v20; // ecx
  CHAR *v21; // edx
  unsigned int v22; // ecx
  char *v24; // esi
  const struct std::error_code *error_code; // eax
  int v26; // [esp-14h] [ebp-230h]
  int v27; // [esp-10h] [ebp-22Ch]
  int v28; // [esp-Ch] [ebp-228h]
  unsigned int v29; // [esp+0h] [ebp-21Ch] BYREF
  _BYTE pExceptionObject[20]; // [esp+10h] [ebp-20Ch] BYREF
  _DWORD *v31; // [esp+24h] [ebp-1F8h] BYREF
  void **v32; // [esp+28h] [ebp-1F4h] BYREF
  int v33; // [esp+2Ch] [ebp-1F0h] BYREF
  int v34; // [esp+30h] [ebp-1ECh] BYREF
  _DWORD v35[2]; // [esp+34h] [ebp-1E8h]
  int v36; // [esp+3Ch] [ebp-1E0h] BYREF
  _DWORD v37[3]; // [esp+40h] [ebp-1DCh] BYREF
  int v38; // [esp+4Ch] [ebp-1D0h] BYREF
  _DWORD v39[3]; // [esp+50h] [ebp-1CCh] BYREF
  _DWORD v40[2]; // [esp+5Ch] [ebp-1C0h]
  char v41; // [esp+65h] [ebp-1B7h]
  int v42; // [esp+68h] [ebp-1B4h]
  int v43; // [esp+6Ch] [ebp-1B0h]
  char v44; // [esp+70h] [ebp-1ACh]
  int v45; // [esp+74h] [ebp-1A8h]
  void **v46; // [esp+8Ch] [ebp-190h]
  int v47; // [esp+94h] [ebp-188h]
  int v48; // [esp+B4h] [ebp-168h]
  int v49; // [esp+B8h] [ebp-164h]
  int v50; // [esp+BCh] [ebp-160h]
  int v51; // [esp+D8h] [ebp-144h] BYREF
  int v52; // [esp+E0h] [ebp-13Ch]
  char v53; // [esp+E7h] [ebp-135h]
  char *Path[4]; // [esp+E8h] [ebp-134h] BYREF
  int v55; // [esp+F8h] [ebp-124h]
  unsigned int v56; // [esp+FCh] [ebp-120h]
  CHAR pszPath[264]; // [esp+100h] [ebp-11Ch] BYREF
  unsigned int *v58; // [esp+20Ch] [ebp-10h]
  int v59; // [esp+218h] [ebp-4h]

  v58 = &v29;
  v52 = 0;
  Path[0] = nullptr;
  v59 = 1;
  v53 = 0;
  v55 = 0;
  v56 = 15;
  memset(pszPath, 0, 0x106u);
  if ( SHGetSpecialFolderPathA(nullptr, pszPath, 35, true) )
  {
    std::string::assign(Path, pszPath, strlen(pszPath));
    v6 = (const char *)Path;
    if ( v56 >= 0x10 )
      v6 = Path[0];
    _mkdir(v6);
    sub_10200730((size_t *)Path, "\\AspenTech\\", 0xBu);
    v7 = (const char *)Path;
    if ( v56 >= 0x10 )
      v7 = Path[0];
    _mkdir(v7);
    sub_10200730((size_t *)Path, "SLM\\", 4u);
    v8 = (const char *)Path;
    if ( v56 >= 0x10 )
      v8 = Path[0];
    _mkdir(v8);
    if ( v55 != 0 )
    {
      v9 = &dword_103D71C4;
      if ( (unsigned int)dword_103D71D8 >= 0x10 )
        v9 = (void **)dword_103D71C4;
      sub_10200730((size_t *)Path, v9, dword_103D71D4);
      v31 = &unk_102D60F4;
      v47 = 0;
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v46 = &std::ios::`vftable';
      LOBYTE(v59) = 3;
      v52 = 1;
      sub_10209550(&v31, (int)&v32, 0, 0);
      v59 = 4;
      *(_DWORD **)((char *)&v31 + v31[1]) = &std::ofstream::`vftable';
      *(_DWORD *)&pExceptionObject[v31[1] + 16] = v31[1] - 104;
      v32 = &std::streambuf::`vftable';
      v10 = operator new(8u);
      if ( v10 != nullptr )
      {
        LOBYTE(v59) = 5;
        v10[1] = std::locale::_Init(true);
      }
      else
      {
        v10 = nullptr;
      }
      v35[0] = &v33;
      v35[1] = &v34;
      v37[1] = &v36;
      v37[2] = v37;
      v39[1] = &v38;
      v39[2] = v39;
      v40[0] = v10;
      v32 = &std::filebuf::`vftable';
      v44 = 0;
      v41 = 0;
      v34 = 0;
      v37[0] = 0;
      v39[0] = 0;
      v33 = 0;
      v36 = 0;
      v38 = 0;
      v45 = 0;
      v42 = dword_1040F8B4;
      v43 = dword_1040F8B8;
      v40[1] = 0;
      v11 = Path;
      if ( v56 >= 0x10 )
        v11 = (char **)Path[0];
      LOBYTE(v59) = 6;
      sub_1020CC50(v11, 10, 64);
      if ( v45 == 0 )
      {
        v12 = (char *)sub_10200510(0x50u);
        strcpy(v12, "SLMLOG:WritePiracyContentToLog file access permission, cannot open file.");
        sub_10217C80((char)v12, v26, v27, v28, 0x48u);
        v53 = 2;
      }
      sub_10200730((size_t *)&lpString, (void *)"\n", 1u);
      p_lpString = (const CHAR *)&lpString;
      v14 = (LPCSTR *)&lpString;
      if ( a6 >= 0x10 )
      {
        p_lpString = lpString;
        v14 = (LPCSTR *)lpString;
      }
      v15 = lstrlenA(p_lpString);
      sub_1020D600(v14, v15, v15 >> 31);
      if ( sub_1020CAC0(&v32) == 0 )
      {
        v16 = v31[1];
        v17 = *(_DWORD *)((char *)&v35[-1] + v16) & 0x17 | (4 * (*(_DWORD *)((char *)v40 + v16) == 0) + 2) & 7;
        *(_DWORD *)((char *)&v35[-1] + v16) = v17;
        v18 = v17 & *(_DWORD *)((char *)v35 + v16);
        if ( v18 != 0 )
        {
          if ( (v18 & 4) != 0 )
          {
            v24 = "ios_base::badbit set";
          }
          else
          {
            v24 = "ios_base::failbit set";
            if ( (v18 & 2) == 0 )
              v24 = "ios_base::eofbit set";
          }
          error_code = (const struct std::error_code *)std::make_error_code(&v51, 1);
          std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, v24, error_code);
          _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI5?AVfailure_ios_base_std__);
        }
      }
      sub_10209AD0(&v31);
    }
  }
  if ( v56 >= 0x10 )
  {
    v19 = Path[0];
    v20 = v56 + 1;
    if ( v56 + 1 >= 0x1000 )
    {
      v19 = *((char **)Path[0] - 1);
      v20 = v56 + 36;
      if ( (unsigned int)(Path[0] - v19 - 4) > 0x1F )
        goto LABEL_37;
    }
    v29 = v20;
    operator delete(v19);
  }
  v55 = 0;
  v56 = 15;
  LOBYTE(Path[0]) = 0;
  if ( a6 >= 0x10 )
  {
    v21 = lpString;
    v22 = a6 + 1;
    if ( a6 + 1 < 0x1000 || (v21 = *((CHAR **)lpString - 1), v22 = a6 + 36, (unsigned int)(lpString - v21 - 4) <= 0x1F) )
    {
      v29 = v22;
      operator delete(v21);
      return v53;
    }
LABEL_37:
    _invalid_parameter_noinfo_noreturn();
  }
  return v53;
}
