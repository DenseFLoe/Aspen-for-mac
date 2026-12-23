int __cdecl sub_1005C5FB(
        char *a1,
        char *Str1,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        char *Source,
        char *a9,
        char *a10,
        int a11,
        int a12,
        int a13,
        int a14,
        char *a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        char *a22)
{
  int v22; // ebx
  unsigned int v23; // ebp
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  void *v31; // esi
  int v32; // eax
  size_t v33; // eax
  size_t v34; // eax
  unsigned int v35; // edi
  unsigned int v36; // ecx
  int v37; // eax
  __int64 v38; // rax
  wchar_t *v39; // edi
  char *Str; // [esp+Ch] [ebp-AB4h] BYREF
  int v41; // [esp+10h] [ebp-AB0h] BYREF
  int v42; // [esp+14h] [ebp-AACh]
  int v43; // [esp+18h] [ebp-AA8h]
  char *v44; // [esp+1Ch] [ebp-AA4h] BYREF
  char v45[20]; // [esp+20h] [ebp-AA0h] BYREF
  char v46[20]; // [esp+34h] [ebp-A8Ch] BYREF
  char Buffer[20]; // [esp+48h] [ebp-A78h] BYREF
  char v48[100]; // [esp+5Ch] [ebp-A64h] BYREF
  char v49[256]; // [esp+C0h] [ebp-A00h] BYREF
  char v50[256]; // [esp+1C0h] [ebp-900h] BYREF
  char Destination[256]; // [esp+2C0h] [ebp-800h] BYREF
  char v52[128]; // [esp+3C0h] [ebp-700h] BYREF
  char v53[128]; // [esp+440h] [ebp-680h] BYREF
  char v54[256]; // [esp+4C0h] [ebp-600h] BYREF
  char v55[1280]; // [esp+5C0h] [ebp-500h] BYREF

  v22 = 0;
  v41 = 0;
  v23 = 0;
  memset(Destination, 0, sizeof(Destination));
  memset(&v55[1024], 0, 0x100u);
  memset(v50, 0, sizeof(v50));
  memset(v49, 0, sizeof(v49));
  if ( a5 <= 0 && sub_10001000(&a5) == -1 )
    return -2;
  if ( a18 != 0 )
    v25 = sub_1003DF38(a1, Str1, a19, 0, &v41);
  else
    v25 = sub_10042C79(a1, Str1, 0, (char **)&v41);
  if ( v25 != 1 )
    return -2;
  v26 = sub_10042C6A(v41);
  sprintf_s(Buffer, 0x13u, "%d", v26);
  v43 = dword_1055142C;
  v42 = sub_1003CE1B(v41);
  sprintf_s(v46, 0x13u, "%lu", a4);
  sprintf_s(v45, 0x13u, "%lu", a11);
  strncpy(Destination, Source, 0xFFu);
  strncpy(v50, a9, 0xFFu);
  if ( *a10 != 0 )
  {
    strncpy(v49, a10, 0x64u);
    v49[100] = 0;
  }
  if ( v43 != 0 || v42 != 0 )
  {
    v27 = v42;
    if ( v42 == 0 )
      v27 = v43;
  }
  else
  {
    v27 = 2;
  }
  Str = (char *)v27;
  if ( v27 == 0 )
  {
    v31 = (void *)sub_1005D093(
                    a1,
                    (int)Str1,
                    a3,
                    (int)v46,
                    a5,
                    SHIDWORD(a5),
                    a6,
                    a7,
                    Destination,
                    v50,
                    v49,
                    v45,
                    a12,
                    a13,
                    a14,
                    a15,
                    a16,
                    a17,
                    a18,
                    a19,
                    a20,
                    a21,
                    (int)v45,
                    a22);
    if ( v31 != nullptr )
    {
LABEL_52:
      free(v31);
      return v22;
    }
    goto LABEL_30;
  }
  v28 = v27 - 1;
  if ( v28 == 0 )
  {
LABEL_30:
    v32 = sub_1005D093(
            a1,
            (int)Str1,
            a3,
            (int)v46,
            a5,
            SHIDWORD(a5),
            a6,
            a7,
            Destination,
            v50,
            v49,
            v45,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            (int)v45,
            a22);
    goto LABEL_31;
  }
  v29 = v28 - 1;
  if ( v29 == 0 )
  {
LABEL_20:
    v31 = (void *)sub_1005D093(
                    a1,
                    (int)Str1,
                    a3,
                    (int)v46,
                    a5,
                    SHIDWORD(a5),
                    a6,
                    a7,
                    Destination,
                    v50,
                    v49,
                    v45,
                    a12,
                    a13,
                    a14,
                    a15,
                    a16,
                    a17,
                    a18,
                    a19,
                    a20,
                    a21,
                    (int)v45,
                    a22);
    if ( Str == (char *)4 )
    {
      if ( sub_1005CDBF((char *)v31, (int)&Str) != 0 )
      {
        if ( v31 != nullptr )
          free(v31);
        return -2;
      }
      free(v31);
      v33 = strlen(Str);
      v31 = sub_10014645(v33 + 1);
      if ( v31 == nullptr )
        return -2;
      v34 = strlen(Str);
      strncpy((char *)v31, Str, v34 + 1);
    }
    goto LABEL_32;
  }
  v30 = v29 - 1;
  if ( v30 != 0 )
  {
    if ( v30 != 1 )
      return 0;
    goto LABEL_20;
  }
  if ( sub_1005CDBF(v46, (int)&Str) != 0 )
    return -2;
  strncpy(v52, Str, 0x7Fu);
  if ( sub_1005CDBF(v45, (int)&v44) != 0 )
    return -2;
  strncpy(v53, v44, 0x7Fu);
  v32 = sub_1005D093(
          a1,
          (int)Str1,
          a3,
          (int)v52,
          a5,
          SHIDWORD(a5),
          a6,
          a7,
          Destination,
          v50,
          v49,
          v53,
          a12,
          a13,
          a14,
          a15,
          a16,
          a17,
          a18,
          a19,
          a20,
          a21,
          (int)v45,
          a22);
LABEL_31:
  v31 = (void *)v32;
LABEL_32:
  if ( v31 != nullptr )
  {
    memset(v55, 0, 0x400u);
    strncpy(v55, (const char *)v31, 0x3FFu);
    sprintf_s(v54, 0xFEu, "%d", dword_1051D834);
    if ( sub_1005CDBF(v54, (int)&Str) != 0 )
      goto LABEL_51;
    sub_10002A3F(v55, asc_102DD8D4, 1024);
    sub_10002A3F(v55, Str, 1024);
    v35 = sub_10017926(v55, 1u);
    sprintf_s(v48, 0x63u, "%s%lu", (const char *)asc_102DD8D4, v35);
    sub_10002A3F(v55, v48, 1024);
    v36 = dword_1051D014;
    if ( (unsigned int)dword_1051D014 >= 2 && dword_1040617C == 1 )
    {
      dword_1040617C = 0;
      v37 = 0;
    }
    else
    {
      v37 = dword_1051D828;
    }
    if ( v37 != 0 )
    {
      v23 = v35 + v37;
      LODWORD(v38) = v35;
    }
    else
    {
      LODWORD(v38) = dword_1051D838;
      if ( (unsigned int)dword_1051D014 < 2 )
        LODWORD(v38) = v35;
    }
    dword_1051D828 = v38;
    if ( dword_1051D834 == 0 )
    {
      if ( (unsigned int)dword_1051D014 >= 2 )
      {
        dword_1051D828 = v35;
      }
      else
      {
        v38 = a5 % 0xFFFFFFFFLL;
        v36 = dword_1051D014;
      }
      v23 = v35 + v38;
    }
    dword_1051D840 = 0;
    if ( v36 >= 2 )
    {
      v23 += dword_1051D83C;
      dword_1051D840 = v35;
    }
    sprintf_s(v54, 0xFEu, "%lu", v23);
    if ( sub_1005CDBF(v54, (int)&Str) != 0 )
    {
LABEL_51:
      v22 = -2;
      goto LABEL_52;
    }
    sprintf_s(v48, 0x63u, "%s%s%c", (const char *)asc_102DD8D4, Str, 10);
    sub_10002A3F(v55, v48, 1024);
    v39 = sub_10019E86(ExistingFileName, "a");
    if ( v39 == nullptr )
    {
      free(v31);
      sub_100149D8(4, off_10406134[0], 1587, (const char *)0x44);
      return -2;
    }
    Str = nullptr;
    if ( sub_1005CDBF(Buffer, (int)&Str) != 0 )
    {
      free(v31);
      fclose((FILE *)v39);
      return -2;
    }
    sub_102B4D34(v39, "%d%s", v43, (const char *)asc_102DD8D4);
    sub_102B4D34(v39, "%d%s", v42, (const char *)asc_102DD8D4);
    sub_102B4D34(v39, "%s%s", Str, (const char *)asc_102DD8D4);
    sub_102B4D34(v39, "%s", v55);
    ++dword_1051D834;
    fclose((FILE *)v39);
    free(v31);
  }
  return 0;
}
