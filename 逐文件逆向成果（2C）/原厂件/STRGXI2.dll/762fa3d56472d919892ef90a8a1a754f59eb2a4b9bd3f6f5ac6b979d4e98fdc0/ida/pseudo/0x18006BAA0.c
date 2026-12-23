__int64 __fastcall sub_18006BAA0(int a1, const char **a2, const char *a3)
{
  char *v4; // rdx
  int v7; // esi
  const char *v9; // rdx
  bool v10; // zf
  FILE *v11; // rax
  FILE *v12; // rax
  FILE *v13; // rax
  FILE *v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  char *v17; // rax
  char *v18; // rcx
  __int64 v19; // rbx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  FILE *v24; // rax
  FILE *v25; // rax
  FILE *v26; // rax
  FILE *v27; // rax
  int v28; // r15d
  unsigned int v29; // esi
  FILE *v30; // rax
  FILE *v31; // rax
  FILE *v32; // rax
  FILE *v33; // rax
  FILE *v34; // rax
  __int64 v35; // rax
  const char *v36; // rcx
  FILE *v37; // rdx
  FILE *v38; // rax
  FILE *v39; // rax
  char *v40; // rcx
  int v41; // ebx
  FILE *v42; // rax
  __int64 v43; // rax
  FILE *v44; // rax
  FILE *v45; // rax
  FILE *v46; // rax
  FILE *v47; // rax
  FILE *v48; // rax
  FILE *v49; // rax
  FILE *v50; // rax
  FILE *v51; // rax
  char v52[256]; // [rsp+20h] [rbp-E0h] BYREF
  char Destination[256]; // [rsp+120h] [rbp+20h] BYREF
  char v54[256]; // [rsp+220h] [rbp+120h] BYREF
  char SubStr[256]; // [rsp+320h] [rbp+220h] BYREF

  v4 = off_18049C7B0;
  v7 = 1;
  if ( *off_18049C7B0 == 0 )
  {
    if ( dword_18049C7A0 >= a1 )
      return -1;
    if ( a2 == nullptr )
      return -1;
    v9 = a2[dword_18049C7A0];
    if ( v9 == nullptr )
      return -1;
    v10 = *v9 == 45;
    off_18049C7B0 = (char *)a2[dword_18049C7A0];
    if ( !v10 || (v4 = (char *)(v9 + 1), off_18049C7B0 = v4, *v4 == 0) )
    {
      Character = 32;
      ++dword_18049C7A0;
      if ( dword_18049C79C != 0 )
      {
        if ( *a2 != nullptr )
        {
          v11 = (FILE *)sub_180374DA8();
          fputs(*a2, v11 + 2);
        }
        v12 = (FILE *)sub_180374DA8();
        fputs(aOptionLetterEx, v12 + 2);
        v13 = (FILE *)sub_180374DA8();
        fputc(Character, v13 + 2);
        v14 = (FILE *)sub_180374DA8();
        fputc(10, v14 + 2);
      }
      return 63;
    }
  }
  strncpy(Destination, v4, 0xF9u);
  v16 = *off_18049C7B0;
  v17 = off_18049C7B0 + 1;
  Character = v16;
  ++off_18049C7B0;
  if ( v16 == 58 || v16 == 45 )
  {
    if ( *v17 == 0 )
      ++dword_18049C7A0;
    if ( dword_18049C79C == 0 )
      return 63;
    if ( a2 != nullptr && *a2 != nullptr )
    {
      v48 = (FILE *)sub_180374DA8();
      fputs(*a2, v48 + 2);
    }
    v49 = (FILE *)sub_180374DA8();
    fputs(aIllegalOption_0, v49 + 2);
    v50 = (FILE *)sub_180374DA8();
    fputc(Character, v50 + 2);
    v51 = (FILE *)sub_180374DA8();
    fputc(10, v51 + 2);
    return 63;
  }
  v18 = Destination;
  v19 = -1;
  do
    ++v19;
  while ( Destination[v19] != 0 );
  v20 = *v17;
  if ( v20 != 0 )
  {
    do
    {
      if ( (int)v19 <= 1 )
        break;
      if ( isdigit(v20) != 0 )
        break;
      ++v7;
      LODWORD(v19) = v19 - 1;
      v20 = *++off_18049C7B0;
    }
    while ( *off_18049C7B0 != 0 );
  }
  if ( (unsigned __int64)v7 >= 0xFA )
    _report_rangecheckfailure(v18, v15);
  Destination[v7] = 0;
  sub_18002F740(SubStr, byte_18049C7AC, 250);
  sub_18002F7A0(SubStr, Destination, 250);
  sub_18002F7A0(SubStr, asc_18049C7D4, 250);
  if ( (unsigned __int64)(v7 + 2) >= 0xFA )
    _report_rangecheckfailure(v7 + 2, v21);
  SubStr[v7 + 2] = 0;
  sub_18002F740(v52, asc_18049C7F0, 250);
  sub_18002F7A0(v52, Destination, 250);
  sub_18002F7A0(v52, asc_18049C7F4, 250);
  sub_18002F7A0(v52, asc_18049C7F8, 250);
  if ( (unsigned __int64)(v7 + 3) >= 0xFA )
    _report_rangecheckfailure(v23, v22);
  v52[v7 + 3] = 0;
  sub_18002F740(v54, asc_18049C7FC, 250);
  sub_18002F7A0(v54, Destination, 250);
  sub_18002F7A0(v54, asc_18049C800, 250);
  sub_18002F7A0(v54, asc_18049C804, 250);
  v54[v7 + 3] = 0;
  if ( strstr(a3, SubStr) == nullptr && strstr(a3, v52) == nullptr && strstr(a3, v54) == nullptr )
  {
    ++dword_18049C7A0;
    String = nullptr;
    off_18049C7B0 = (char *)&unk_180503212;
    if ( dword_18049C79C != 0 )
    {
      if ( a2 != nullptr && *a2 != nullptr )
      {
        v24 = (FILE *)sub_180374DA8();
        fputs(*a2, v24 + 2);
      }
      v25 = (FILE *)sub_180374DA8();
      fputs(aInvalidOption, v25 + 2);
      v26 = (FILE *)sub_180374DA8();
      fputc(Character, v26 + 2);
      v27 = (FILE *)sub_180374DA8();
      fputc(10, v27 + 2);
      return 63;
    }
    return 63;
  }
  if ( strstr(a3, v54) != nullptr )
    v28 = 2;
  else
    v28 = strstr(a3, v52) != nullptr;
  if ( v7 <= 1 )
  {
    v29 = Character;
LABEL_43:
    if ( v28 == 1 )
    {
      String = nullptr;
      if ( *off_18049C7B0 == 0 )
      {
        ++dword_18049C7A0;
        off_18049C7B0 = (char *)&unk_180504E61;
        return v29;
      }
      if ( dword_18049C79C == 0 )
        return v29;
      if ( a2 != nullptr && *a2 != nullptr )
      {
        v34 = (FILE *)sub_180374DA8();
        fputs(*a2, v34 + 2);
      }
      v35 = sub_180374DA8();
      v36 = aIllegalOption;
      v37 = (FILE *)(v35 + 96);
LABEL_51:
      fputs(v36, v37);
      v38 = (FILE *)sub_180374DA8();
      fputc(Character, v38 + 2);
      v39 = (FILE *)sub_180374DA8();
      fputc(10, v39 + 2);
      return (unsigned int)Character;
    }
    v40 = off_18049C7B0;
    v41 = dword_18049C7A0;
    if ( *off_18049C7B0 == 0 )
    {
      v41 = dword_18049C7A0 + 1;
      dword_18049C7A0 = v41;
      if ( a1 <= v41 )
      {
        String = nullptr;
        off_18049C7B0 = (char *)&unk_180504E62;
        if ( dword_18049C79C == 0 )
          return v29;
        if ( a2 != nullptr && *a2 != nullptr )
        {
          v42 = (FILE *)sub_180374DA8();
          fputs(*a2, v42 + 2);
        }
        v43 = sub_180374DA8();
        v36 = aOptionRequires;
        v37 = (FILE *)(v43 + 96);
        goto LABEL_51;
      }
      v40 = (char *)a2[v41];
    }
    String = v40;
    if ( *v40 != 45 || (unsigned int)sub_18006C1F0(v40 + 1) == 1 )
    {
      off_18049C7B0 = (char *)&unk_18050753C;
      dword_18049C7A0 = v41 + 1;
    }
    else
    {
      String = nullptr;
      if ( v28 != 2 )
      {
        off_18049C7B0 = (char *)&unk_180504E63;
        if ( dword_18049C79C != 0 )
        {
          if ( a2 != nullptr && *a2 != nullptr )
          {
            v44 = (FILE *)sub_180374DA8();
            fputs(*a2, v44 + 2);
          }
          v45 = (FILE *)sub_180374DA8();
          fputs(aOptionValueIsE, v45 + 2);
          v46 = (FILE *)sub_180374DA8();
          fputc(Character, v46 + 2);
          v47 = (FILE *)sub_180374DA8();
          fputc(10, v47 + 2);
        }
        return 63;
      }
    }
    return v29;
  }
  v29 = sub_18006C1F0(Destination);
  Character = v29;
  if ( v29 != 1 )
    goto LABEL_43;
  ++dword_18049C7A0;
  off_18049C7B0 = (char *)&unk_180503213;
  String = nullptr;
  if ( dword_18049C79C == 0 )
    return 63;
  if ( a2 != nullptr && *a2 != nullptr )
  {
    v30 = (FILE *)sub_180374DA8();
    fputs(*a2, v30 + 2);
  }
  v31 = (FILE *)sub_180374DA8();
  fputs(aInvalidOption_0, v31 + 2);
  v32 = (FILE *)sub_180374DA8();
  fputc(Character, v32 + 2);
  v33 = (FILE *)sub_180374DA8();
  fputc(10, v33 + 2);
  return 63;
}
