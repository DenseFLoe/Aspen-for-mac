int __cdecl sub_100937F1(char *Source, int a2, int a3, int a4, char *Str1, char *a6)
{
  int v6; // edi
  wchar_t *v8; // ebp
  int v9; // esi
  char *v10; // eax
  int v11; // esi
  bool v12; // cc
  int v13; // esi
  int v14; // ebx
  int v15; // eax
  int v16; // ebp
  int v17; // ebp
  char *v18; // esi
  char *v19; // eax
  int v20; // ecx
  int v21; // edi
  int v22; // ebp
  int v23; // eax
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  char *v27; // edi
  char *v28; // edx
  char *v29; // edi
  char *v30; // ecx
  wchar_t *v31; // esi
  DWORD CurrentProcessId_0; // eax
  DWORD v33; // eax
  int v34; // eax
  int v35; // ebx
  BOOL v36; // ebp
  char *v37; // esi
  int v38; // ebx
  char *v39; // esi
  int v40; // eax
  int v41; // edx
  int v42; // ebx
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  int v46; // eax
  int v47; // ebp
  int v48; // ecx
  char *v49; // ebx
  char *v50; // edx
  int v51; // [esp-10h] [ebp-4D0h]
  int v52; // [esp-10h] [ebp-4D0h]
  int v53; // [esp+4h] [ebp-4BCh]
  int v54; // [esp+4h] [ebp-4BCh]
  int v55; // [esp+8h] [ebp-4B8h]
  int v56; // [esp+8h] [ebp-4B8h]
  int v57; // [esp+Ch] [ebp-4B4h]
  char *Str2; // [esp+10h] [ebp-4B0h]
  BOOL Str2a; // [esp+10h] [ebp-4B0h]
  int v60; // [esp+14h] [ebp-4ACh]
  int v61; // [esp+14h] [ebp-4ACh]
  char *v62; // [esp+18h] [ebp-4A8h]
  char *v63; // [esp+18h] [ebp-4A8h]
  int v64; // [esp+1Ch] [ebp-4A4h]
  int v65; // [esp+1Ch] [ebp-4A4h]
  const char *v66; // [esp+20h] [ebp-4A0h]
  int v67; // [esp+20h] [ebp-4A0h]
  char *v68; // [esp+24h] [ebp-49Ch]
  char *v69; // [esp+24h] [ebp-49Ch]
  int v70; // [esp+28h] [ebp-498h]
  int v71; // [esp+28h] [ebp-498h]
  BOOL v72; // [esp+2Ch] [ebp-494h]
  int j; // [esp+2Ch] [ebp-494h]
  int v74; // [esp+30h] [ebp-490h]
  int v75; // [esp+34h] [ebp-48Ch] BYREF
  int v76; // [esp+38h] [ebp-488h]
  int v77; // [esp+3Ch] [ebp-484h]
  char *i; // [esp+40h] [ebp-480h]
  int v79; // [esp+44h] [ebp-47Ch] BYREF
  const char *v80; // [esp+48h] [ebp-478h]
  __time64_t Time; // [esp+4Ch] [ebp-474h] BYREF
  char Str[28]; // [esp+54h] [ebp-46Ch] BYREF
  char Destination[1044]; // [esp+ACh] [ebp-414h] BYREF

  v6 = 0;
  v79 = 0;
  v74 = 0;
  v55 = 0;
  if ( Source == nullptr )
    return 11;
  memset(Str, 0, 0x1Bu);
  v8 = sub_10019E86(Source, "a+");
  v77 = (int)v8;
  if ( v8 == nullptr )
    return -1;
  Time = j_unknown_libname_169(0);
  if ( Time < 0 )
  {
    v9 = -939519993;
LABEL_92:
    fclose((FILE *)v8);
    return v9;
  }
  v10 = sub_100144E5(&Time);
  strncpy(Str, v10, 0x1Au);
  if ( Str[0] != 0 && strlen(Str) < 0x1B )
    Str[strlen(Str) - 1] = 32;
  v11 = sub_1003DF32();
  v57 = v11;
  v80 = "LM_SERVER";
  if ( (dword_1051D010 & 0x4000) != 0 )
  {
    v60 = 13;
    v66 = nullptr;
    v72 = (unsigned int)dword_1051D014 >= 2;
  }
  else
  {
    v60 = 2;
    v66 = "LM_SERVER";
    v72 = false;
  }
  v12 = v11 <= 0;
  v13 = a3;
  v14 = 0;
  if ( !v12 )
  {
    v15 = v57;
    v16 = 0;
    while ( 1 )
    {
      if ( v14 >= 2000 )
      {
LABEL_89:
        v8 = (wchar_t *)v77;
        goto LABEL_90;
      }
      if ( *(&dword_1054F360 + v14) != nullptr )
        break;
      ++v14;
LABEL_88:
      if ( v16 >= v15 )
        goto LABEL_89;
    }
    v64 = 0;
    Str2 = (char *)sub_10044D14(v14);
    if ( Str2 == nullptr || (v62 = (char *)sub_10043C5F(v14)) == nullptr )
    {
LABEL_87:
      v15 = v57;
      ++v14;
      v6 = 0;
      goto LABEL_88;
    }
    sub_1004B8C9(v14);
    v17 = sub_1004976A(v14);
    v53 = v17;
    if ( Str1 != nullptr && a6 != nullptr && strcmp(Str1, Str2) == 0 )
    {
      if ( strcmp(a6, v62) == 0 )
        v6 = 1;
      v64 = v6;
    }
    if ( (v13 == 0 || v13 == 8 || v13 == 14) && v6 != 0 )
    {
      v17 -= a4;
    }
    else
    {
      if ( v13 != 2 && v13 != 9 && v13 != 11 && v13 != 10 && v13 != 12 && v13 != 16 || v6 == 0 )
      {
LABEL_40:
        v68 = (char *)sub_10044067(v14);
        sub_1003D7A0(v14, &v75);
        v18 = *((char **)*(&dword_1054F360 + v14) + 2020);
        v19 = (char *)sub_10044715(v14);
        for ( i = v19; v18 != nullptr && v17 != 0; v19 = i )
        {
          v20 = 1;
          if ( v19 != nullptr )
            v20 = *((_DWORD *)v18 + 3);
          v21 = 1;
          v22 = 0;
          v70 = 1;
          do
          {
            v23 = v20--;
            v76 = v20;
            if ( v23 == 0 )
              break;
            if ( (*((_DWORD *)v18 + 4) != 0 || v72) && (v24 = *(_DWORD *)v18, *(_DWORD *)(*(_DWORD *)v18 + 100) == -1) )
            {
              if ( (a3 == 0 || a3 == 8 || a3 == 14 || a3 == 17) && v64 != 0 )
              {
                v64 = 0;
                v22 = 1;
              }
              else
              {
                v22 = 0;
                if ( (!v72 || v21 != 0) && v20 == 0 )
                {
                  v70 = 0;
                  v53 -= *(_DWORD *)(v24 + 72);
                }
                if ( qword_10551430 <= *(_QWORD *)(v24 + 48) )
                {
                  v29 = (char *)Default;
                  if ( *(_DWORD *)(v24 + 136) != 0 )
                    v29 = *(char **)(v24 + 136);
                  if ( v66 != nullptr )
                    v30 = (char *)v66;
                  else
                    v30 = *(char **)(v24 + 12);
                  if ( sub_1005C5FB(
                         Str2,
                         v62,
                         v60,
                         v53,
                         0,
                         0,
                         0,
                         v30,
                         *(char **)(v24 + 84),
                         v29,
                         *(_DWORD *)(v24 + 72),
                         -1,
                         -1,
                         -1,
                         (char *)Default,
                         -1,
                         a2,
                         (int)v68,
                         v75,
                         v55,
                         *(_DWORD *)(v24 + 124),
                         (char *)(v24 + 140)) < 0 )
                    sub_100149D8(4, off_104093D4[0], 547, (const char *)0x43);
                }
                else
                {
                  v25 = sub_1004961B(v14, v18 + 28);
                  if ( v25 != 0 )
                    v55 = *(_DWORD *)(sub_10022532(v25) + 32);
                  else
                    v55 = 0;
                  v26 = *(_DWORD *)v18;
                  v27 = (char *)Default;
                  if ( *(_DWORD *)(*(_DWORD *)v18 + 136) != 0 )
                    v27 = *(char **)(*(_DWORD *)v18 + 136);
                  if ( v66 != nullptr )
                    v28 = (char *)v66;
                  else
                    v28 = *(char **)(v26 + 12);
                  if ( sub_1005C5FB(
                         Str2,
                         v62,
                         v60,
                         v53,
                         0,
                         0,
                         0,
                         v28,
                         *(char **)(v26 + 84),
                         v27,
                         *(_DWORD *)(v26 + 72),
                         -1,
                         -1,
                         -1,
                         (char *)Default,
                         -1,
                         a2,
                         (int)v68,
                         v75,
                         v55,
                         *(_DWORD *)(v26 + 124),
                         (char *)(v26 + 140)) < 0 )
                    sub_100149D8(4, off_104093D4[0], 523, (const char *)0x43);
                }
                v20 = v76;
                v21 = v70;
              }
            }
            else
            {
              v22 = 1;
            }
            v18 = *((char **)v18 + 15);
          }
          while ( v18 != nullptr );
          if ( v18 == nullptr )
            break;
          if ( v21 != 0 && v22 == 0 )
            v18 = *((char **)v18 + 15);
          v17 = v53;
        }
        ++v74;
        v13 = a3;
        v16 = v74;
        goto LABEL_87;
      }
      v17 += a4;
    }
    v53 = v17;
    goto LABEL_40;
  }
LABEL_90:
  sub_100149D8(2, off_104093D4[0], 632, "Opening %s as Usage-log-file.\n", ExistingFileName);
  v31 = sub_10019E86(ExistingFileName, "a");
  if ( v31 == nullptr )
  {
    sub_100149D8(4, off_104093D4[0], 644, (const char *)0x106);
    v9 = 50;
    goto LABEL_92;
  }
  if ( sub_1005CF5A(&v79, 1, -1, -1, nullptr, nullptr) != 0 )
  {
    fclose((FILE *)v8);
    fclose((FILE *)v31);
    return -2;
  }
  v51 = v79;
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  sub_1005D80B(4, byte_10551320, CurrentProcessId_0, v51);
  if ( a2 == 0 )
    sub_102B4D34(v31, "# %s to %s\n", "Switched Usage-Log file", Source);
  fflush((FILE *)v31);
  fclose((FILE *)v31);
  memset(Destination, 0, 0x411u);
  strncpy(Destination, ExistingFileName, 0x410u);
  memset(ExistingFileName, 0, 0x410u);
  strncpy(ExistingFileName, Source, 0x40Fu);
  if ( a2 == 0 )
    sub_102B4D34(v8, "# %s from %s\n", "Switched Usage-Log file", Destination);
  sub_1005DF25();
  v52 = v79;
  v33 = j_GetCurrentProcessId_0();
  sub_1005D80B(0, byte_10551320, v33, v52);
  fclose((FILE *)v8);
  if ( (dword_1051D010 & 0x4000) != 0 )
  {
    v71 = 15;
    v80 = nullptr;
    Str2a = (unsigned int)dword_1051D014 >= 2;
  }
  else
  {
    v71 = 0;
    Str2a = false;
  }
  v34 = v57;
  v35 = 0;
  v65 = 0;
  if ( v57 > 0 )
  {
    while ( 1 )
    {
      if ( v6 >= 2000 )
        goto LABEL_169;
      if ( *(&dword_1054F360 + v6) != nullptr )
        break;
      ++v6;
LABEL_168:
      if ( v35 >= v34 )
        goto LABEL_169;
    }
    v36 = false;
    v61 = 0;
    v37 = (char *)sub_10044D14(v6);
    i = v37;
    if ( v37 == nullptr || (v69 = (char *)sub_10043C5F(v6)) == nullptr )
    {
      ++v6;
LABEL_167:
      v34 = v57;
      goto LABEL_168;
    }
    v77 = sub_10044067(v6);
    v38 = sub_1004976A(v6);
    v56 = v38;
    sub_1003D7A0(v6, &v75);
    if ( Str1 != nullptr && a6 != nullptr && strcmp(Str1, v37) == 0 )
    {
      v36 = strcmp(a6, v69) == 0;
      v61 = v36;
    }
    if ( (a3 == 0 || a3 == 8 || a3 == 14) && v36 )
    {
      v38 -= a4;
    }
    else
    {
      if ( a3 != 2 && a3 != 9 && a3 != 11 && a3 != 10 && a3 != 12 || !v36 )
      {
LABEL_126:
        v63 = nullptr;
        v39 = *((char **)*(&dword_1054F360 + v6) + 2020);
        v40 = sub_10044715(v6);
        for ( j = v40; v39 != nullptr && v38 != 0; v40 = j )
        {
          v41 = v40 != 0 ? *((_DWORD *)v39 + 3) : 1;
          v42 = 1;
          v67 = 1;
          v54 = 0;
          while ( 1 )
          {
            v43 = v41--;
            v76 = v41;
            if ( v43 == 0 )
              break;
            if ( (*((_DWORD *)v39 + 4) != 0 || Str2a) && (v45 = *(_DWORD *)v39, *(_DWORD *)(*(_DWORD *)v39 + 100) == -1) )
            {
              if ( (a3 == 0 || a3 == 8 || a3 == 14 || a3 == 17) && v36 )
              {
                v36 = false;
                v44 = 1;
                v54 = 1;
                v61 = 0;
              }
              else
              {
                v54 = 0;
                if ( !Str2a || v42 != 0 )
                {
                  v63 += *(_DWORD *)(v45 + 72);
                  v67 = 0;
                  v56 -= *(_DWORD *)(v45 + 72);
                }
                v46 = sub_1004961B(v6, v39 + 28);
                if ( v46 != 0 )
                  v47 = *(_DWORD *)(sub_10022532(v46) + 32);
                else
                  v47 = 0;
                v48 = *(_DWORD *)v39;
                v49 = (char *)Default;
                if ( *(_DWORD *)(*(_DWORD *)v39 + 136) != 0 )
                  v49 = *(char **)(*(_DWORD *)v39 + 136);
                if ( v80 != nullptr )
                  v50 = (char *)v80;
                else
                  v50 = *(char **)(v48 + 12);
                if ( sub_1005C5FB(
                       i,
                       v69,
                       v71,
                       (int)v63,
                       0,
                       0,
                       0,
                       v50,
                       *(char **)(v48 + 84),
                       v49,
                       *(_DWORD *)(v48 + 72),
                       -1,
                       -1,
                       -1,
                       (char *)Default,
                       -1,
                       a2,
                       v77,
                       v75,
                       v47,
                       *(_DWORD *)(v48 + 124),
                       (char *)(v48 + 140)) < 0 )
                  sub_100149D8(4, off_104093D4[0], 857, (const char *)0x43);
                v44 = 0;
                v41 = v76;
                v42 = v67;
                v36 = v61;
              }
            }
            else
            {
              v44 = 1;
              v54 = 1;
            }
            v39 = *((char **)v39 + 15);
            if ( v39 == nullptr )
              goto LABEL_160;
          }
          v44 = v54;
LABEL_160:
          if ( v39 == nullptr )
            break;
          if ( v42 != 0 && v44 == 0 )
            v39 = *((char **)v39 + 15);
          v38 = v56;
        }
        ++v6;
        v35 = ++v65;
        goto LABEL_167;
      }
      v38 += a4;
    }
    v56 = v38;
    goto LABEL_126;
  }
LABEL_169:
  qword_10551430 = Time;
  return 0;
}
