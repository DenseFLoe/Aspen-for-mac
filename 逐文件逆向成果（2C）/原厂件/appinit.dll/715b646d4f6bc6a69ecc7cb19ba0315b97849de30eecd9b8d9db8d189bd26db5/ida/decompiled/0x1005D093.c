void *__cdecl sub_1005D093(
        char *Source,
        char *a2,
        int a3,
        const char *a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        char *a8,
        char *a9,
        char *a10,
        int a11,
        int a12,
        int a13,
        char *a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        char *Str)
{
  int v22; // esi
  signed int v23; // ecx
  size_t v24; // edi
  void *result; // eax
  void *v26; // ebx
  int v27; // eax
  char *v28; // eax
  DWORD CurrentProcessId_0; // eax
  int v30; // esi
  int v31; // esi
  int v32; // eax
  int v33; // esi
  int v34; // eax
  int v35; // esi
  int v36; // eax
  int v37; // esi
  int v38; // eax
  int v39; // esi
  int v40; // esi
  int v41; // esi
  int v42; // esi
  int v43; // eax
  int v44; // esi
  int v45; // eax
  int v46; // esi
  int v47; // eax
  int v48; // esi
  int v49; // eax
  int v50; // esi
  int v51; // eax
  int v52; // eax
  int v53; // esi
  size_t v54; // edi
  int v55; // [esp-8h] [ebp-20Ch]
  int v56; // [esp-8h] [ebp-20Ch]
  const char *v57; // [esp-8h] [ebp-20Ch]
  int v58; // [esp+Ch] [ebp-1F8h] BYREF
  signed int v59; // [esp+10h] [ebp-1F4h]
  __time64_t Time; // [esp+14h] [ebp-1F0h] BYREF
  char v61[24]; // [esp+1Ch] [ebp-1E8h] BYREF
  char v62[24]; // [esp+34h] [ebp-1D0h] BYREF
  char Destination[28]; // [esp+4Ch] [ebp-1B8h] BYREF
  char v64[152]; // [esp+68h] [ebp-19Ch] BYREF
  char v65[200]; // [esp+13Ch] [ebp-C8h] BYREF

  v22 = 0;
  v58 = 0;
  Time = 0;
  v23 = strlen(Str);
  v59 = v23;
  if ( a16 > 1 )
  {
    a16 -= 2;
    v58 = 2;
  }
  v24 = 300;
  if ( (unsigned int)dword_1051D014 >= 2 && v23 > 0 )
    v24 = v23 + 300;
  result = sub_10014645(v24);
  v26 = result;
  if ( result != nullptr )
  {
    v27 = unknown_libname_126(a21);
    if ( sub_1005CF5A(&v58, v58, a3, v27, Source, a2) != 0 )
      goto LABEL_31;
    switch ( a3 )
    {
      case 0:
        v22 = 0;
        break;
      case 1:
        v22 = 1;
        break;
      case 2:
        v55 = 2;
        goto LABEL_29;
      case 3:
        v55 = 3;
        goto LABEL_29;
      case 4:
        v55 = 4;
        goto LABEL_29;
      case 5:
        v55 = 5;
        goto LABEL_29;
      case 6:
        v55 = 6;
        goto LABEL_29;
      case 7:
        v55 = 7;
        goto LABEL_29;
      case 8:
        v55 = 8;
        goto LABEL_29;
      case 9:
        v55 = 9;
        goto LABEL_29;
      case 10:
        v55 = 10;
        goto LABEL_29;
      case 11:
        v55 = 11;
        goto LABEL_29;
      case 12:
        v55 = 12;
        goto LABEL_29;
      case 13:
        v55 = 13;
        goto LABEL_29;
      case 14:
        v55 = 14;
        goto LABEL_29;
      case 15:
        v55 = 15;
        goto LABEL_29;
      case 16:
        v55 = 16;
        goto LABEL_29;
      case 17:
        v55 = 17;
        goto LABEL_29;
      case 18:
        v55 = 18;
        goto LABEL_29;
      case 19:
        v55 = 19;
LABEL_29:
        v22 = v55;
        break;
      default:
        break;
    }
    if ( sub_10001000(&Time) == -1 )
    {
LABEL_31:
      free(v26);
      return nullptr;
    }
    else
    {
      v28 = sub_100144E5(&Time);
      strncpy(Destination, v28, 0x1Au);
      Destination[24] = 32;
      memset(v61, 0, 0x15u);
      sub_1020DAB0(v61, "%I64d", a5);
      memset(v62, 0, 0x15u);
      sub_1020DAB0(v62, "%I64d", a6);
      if ( dword_1051D82C != 0 )
      {
        if ( sub_100142BD(v65, 0xC8u) != 0 )
        {
          sub_100149D8(4, off_10406140[0], 1846, (const char *)0x16);
        }
        else
        {
          v56 = v58;
          CurrentProcessId_0 = j_GetCurrentProcessId_0();
          sub_1005D80B(3, v65, CurrentProcessId_0, v56);
          sub_100149D8(
            2,
            off_10406140[0],
            1841,
            "%s : Logging resumed to \"%s\" (%d).\n",
            "Sentinel RMS License Manager",
            ExistingFileName,
            v58);
        }
      }
      dword_1051D82C = 0;
      strncpy(v64, Source, 0x95u);
      sub_1000FEB8(v64);
      v30 = sprintf_s(
              (char *const)v26,
              v24 - 1,
              "%s%s%s%s%s%s%s%s%s%d%s%s%s%s",
              Destination,
              (const char *)asc_102DD8D4,
              v61,
              (const char *)asc_102DD8D4,
              v64,
              (const char *)asc_102DD8D4,
              "v",
              a2,
              (const char *)asc_102DD8D4,
              v22,
              (const char *)asc_102DD8D4,
              a4,
              (const char *)asc_102DD8D4,
              v62);
      if ( sub_1005CEFF(a7) == 1 )
        v57 = "-";
      else
        v57 = a7;
      v31 = sprintf_s((char *const)v26 + v30, v24 - v30 - 1, "%s%s", (const char *)asc_102DD8D4, v57) + v30;
      if ( sub_1005CEFF(a8) == 1 )
        v32 = sprintf_s((char *const)v26 + v31, v24 - v31 - 1, "%s%s", (const char *)asc_102DD8D4, "-");
      else
        v32 = sprintf_s((char *const)v26 + v31, v24 - v31 - 1, "%s%s", (const char *)asc_102DD8D4, a8);
      v33 = sprintf_s(
              (char *const)v26 + v32 + v31,
              v24 - (v32 + v31) - 1,
              "%s%s",
              (const char *)asc_102DD8D4,
              "9.6.2.1501")
          + v32
          + v31;
      if ( strlen(a10) == 0 || sub_1005CEFF(a10) == 1 )
        v34 = sprintf_s((char *const)v26 + v33, v24 - v33 - 1, "%s%d", asc_102DD8D4, 1);
      else
        v34 = sprintf_s((char *const)v26 + v33, v24 - v33 - 1, "%s%s", asc_102DD8D4, a10);
      v35 = v34 + v33;
      if ( sub_1005CEFF(a9) == 1 )
        v36 = sprintf_s((char *const)v26 + v35, v24 - v35 - 1, "%s%s", (const char *)asc_102DD8D4, "-");
      else
        v36 = sprintf_s((char *const)v26 + v35, v24 - v35 - 1, "%s%s", (const char *)asc_102DD8D4, a9);
      v37 = v36 + v35;
      v38 = a16;
      if ( a16 == 0 )
      {
        v39 = sprintf_s((char *const)v26 + v37, v24 - v37 - 1, "%s%s", (const char *)asc_102DD8D4, "-") + v37;
        v40 = sprintf_s((char *const)v26 + v39, v24 - v39 - 1, "%s%s", (const char *)asc_102DD8D4, "-") + v39;
        v41 = sprintf_s((char *const)v26 + v40, v24 - v40 - 1, "%s%s", (const char *)asc_102DD8D4, "-") + v40;
        v42 = sprintf_s((char *const)v26 + v41, v24 - v41 - 1, "%s%s", (const char *)asc_102DD8D4, "-") + v41;
        v37 = sprintf_s((char *const)v26 + v42, v24 - v42 - 1, "%s%s", (const char *)asc_102DD8D4, "-") + v42;
        v38 = 0;
      }
      if ( v38 == 1 )
      {
        if ( a11 >= 0 )
          v43 = sprintf_s((char *const)v26 + v37, v24 - v37 - 1, "%s%ld", asc_102DD8D4, a11);
        else
          v43 = sprintf_s((char *const)v26 + v37, v24 - v37 - 1, "%s%d", asc_102DD8D4, -1);
        v44 = v43 + v37;
        if ( a12 >= 0 )
          v45 = sprintf_s((char *const)v26 + v44, v24 - v44 - 1, "%s%ld", asc_102DD8D4, a12);
        else
          v45 = sprintf_s((char *const)v26 + v44, v24 - v44 - 1, "%s%d", asc_102DD8D4, -1);
        v46 = v45 + v44;
        if ( a13 >= 0 )
          v47 = sprintf_s((char *const)v26 + v46, v24 - v46 - 1, "%s%ld", asc_102DD8D4, a13);
        else
          v47 = sprintf_s((char *const)v26 + v46, v24 - v46 - 1, "%s%d", asc_102DD8D4, -1);
        v48 = v47 + v46;
        if ( sub_1005CEFF(a14) == 1 )
          v49 = sprintf_s((char *const)v26 + v48, v24 - v48 - 1, "%s%s", (const char *)asc_102DD8D4, "-");
        else
          v49 = sprintf_s((char *const)v26 + v48, v24 - v48 - 1, "%s%s", (const char *)asc_102DD8D4, a14);
        v50 = v49 + v48;
        if ( a15 >= 0 )
          v51 = sprintf_s((char *const)v26 + v50, v24 - v50 - 1, "%s%ld", asc_102DD8D4, a15);
        else
          v51 = sprintf_s((char *const)v26 + v50, v24 - v50 - 1, "%s%d", asc_102DD8D4, -1);
        v37 = v51 + v50;
      }
      if ( a17 != 0 )
        v52 = sprintf_s(
                (char *const)v26 + v37,
                v24 - v37 - 1,
                "%s%d%s%lu%s%lu%s%lu",
                asc_102DD8D4,
                a17,
                asc_102DD8D4,
                a18,
                asc_102DD8D4,
                a19,
                asc_102DD8D4,
                a20);
      else
        v52 = sprintf_s(
                (char *const)v26 + v37,
                v24 - v37 - 1,
                "%s%d%s%s%s%s%s%s",
                asc_102DD8D4,
                0,
                asc_102DD8D4,
                "-",
                asc_102DD8D4,
                "-",
                asc_102DD8D4,
                "-");
      v53 = v52 + v37;
      if ( (unsigned int)dword_1051D014 >= 2 )
      {
        v54 = v24 - v53 - 1;
        if ( v59 != 0 )
          sprintf_s((char *const)v26 + v53, v54, "%s%s", (const char *)asc_102DD8D4, Str);
        else
          sprintf_s((char *const)v26 + v53, v54, "%s-", (const char *)asc_102DD8D4);
      }
      return v26;
    }
  }
  return result;
}
