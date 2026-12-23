int __cdecl sub_10012501(char *a1, char *Source, char *a3, _DWORD *a4, int *a5, int a6, char *Src, _DWORD *a8, int a9)
{
  int result; // eax
  int v10; // esi
  bool v11; // zf
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  bool v16; // zf
  int v17; // esi
  int v18; // esi
  int v19; // esi
  int v20; // esi
  const char *v21; // eax
  char *v22; // esi
  int v23; // eax
  char *v24; // esi
  char *v25; // esi
  int v26; // eax
  void *v27; // ebp
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  void *v32; // edi
  char Buffer[12]; // [esp+4h] [ebp-3C18h] BYREF
  char v35[12]; // [esp+10h] [ebp-3C0Ch] BYREF
  char v36[12]; // [esp+1Ch] [ebp-3C00h] BYREF
  char v37[12]; // [esp+28h] [ebp-3BF4h] BYREF
  char Destination[12]; // [esp+34h] [ebp-3BE8h] BYREF
  char Str2[92]; // [esp+40h] [ebp-3BDCh] BYREF
  char v40[64]; // [esp+9Ch] [ebp-3B80h] BYREF
  char v41[64]; // [esp+DCh] [ebp-3B40h] BYREF
  char v42[104]; // [esp+11Ch] [ebp-3B00h] BYREF
  char v43[7499]; // [esp+184h] [ebp-3A98h] BYREF
  char v44; // [esp+1ECFh] [ebp-1D4Dh]
  char Str1[7500]; // [esp+1ED0h] [ebp-1D4Ch] BYREF

  if ( a5 == nullptr )
    return 11;
  v10 = *a5;
  if ( *a5 > 3381 )
  {
    if ( v10 == 3397 || v10 == 3413 || v10 == 3484 || v10 == 3500 )
      goto LABEL_17;
    v11 = v10 == 3528;
  }
  else
  {
    if ( v10 == 3381 || v10 == 729 || v10 == 979 || v10 == 1296 || v10 == 1352 )
      goto LABEL_17;
    v11 = v10 == 1772;
  }
  if ( !v11 )
    return 11;
LABEL_17:
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_103ECFB0[0], 817, "Entered , Feature: %s, Version: %s, index:%d", Source, a3, a6);
  sprintf_s(Buffer, 0xBu, "%d", a6);
  Buffer[11] = 0;
  if ( a9 != 0 )
  {
    if ( a4 != nullptr )
      sub_1020DAB0(Destination, "%lu", *a4);
    else
      strcpy(Destination, Default);
    if ( a8 != nullptr )
      sub_1020DAB0(v36, "%lu", *a8);
    else
      strcpy(v36, Default);
    if ( v10 > 3381 )
    {
      v17 = v10 - 3397;
      if ( v17 != 0 )
      {
        v18 = v17 - 16;
        if ( v18 != 0 )
        {
          v19 = v18 - 71;
          if ( v19 != 0 )
          {
            v20 = v19 - 16;
            if ( v20 != 0 )
            {
              v16 = v20 == 28;
LABEL_38:
              if ( !v16 )
                return 11;
            }
          }
        }
      }
LABEL_40:
      v21 = (const char *)sub_10023853("!!!", 4);
      goto LABEL_42;
    }
    if ( v10 == 3381 )
      goto LABEL_40;
    v12 = v10 - 729;
    if ( v12 != 0 )
    {
      v13 = v12 - 250;
      if ( v13 != 0 )
      {
        v14 = v13 - 317;
        if ( v14 != 0 )
        {
          v15 = v14 - 56;
          if ( v15 != 0 )
          {
            v16 = v15 == 420;
            goto LABEL_38;
          }
        }
        goto LABEL_40;
      }
    }
  }
  v21 = (const char *)sub_10023853("!!!", 2);
LABEL_42:
  v22 = (char *)v21;
  if ( v21 == nullptr )
  {
    sub_100149D8(4, off_103ECFAC[0], 971, (const char *)0x26);
    return 13;
  }
  strncpy(v43, v21, 0x1D4Bu);
  v44 = 0;
  free(v22);
  strncpy(Str2, Source, 0x58u);
  Str2[88] = 0;
  if ( a6 != -1 || (result = sub_100117CD(Str2, 89)) == 0 )
  {
    memset(v35, 0, sizeof(v35));
    if ( dword_103ECFC0 < 3 )
    {
      strncpy(v35, a3, 0xBu);
    }
    else
    {
      result = sub_100116B3((int)a3, Str2, 89);
      if ( result != 0 )
        return result;
      strncpy(v37, a3, 0xBu);
      v37[11] = 0;
      v23 = sub_1000FAC2();
      sprintf_s(v35, 0xBu, "%d", v23);
    }
    v35[11] = 0;
    sub_1001178A(Src, v42);
    memset(v40, 0, sizeof(v40));
    if ( dword_104F6D9C != 0 )
      strcpy(v40, "SNTL_CL_QUERY");
    else
      strcpy(v40, "CL_QUERY");
    v24 = (char *)sub_10023853("###", 9);
    if ( v24 == nullptr )
    {
      sub_100149D8(4, off_103ECFAC[0], 1116, (const char *)0x26);
      return 13;
    }
    strncpy(v43, v24, 0x1D4Bu);
    v44 = 0;
    free(v24);
    v25 = (char *)sub_10023AF3(v43);
    if ( v25 == nullptr )
    {
      sub_100149D8(4, off_103ECFAC[0], 1146, (const char *)0x26);
      return 13;
    }
    strncpy(v43, v25, 0x1D4Bu);
    v44 = 0;
    free(v25);
    v26 = sub_1000CA76(v43, a1);
    v27 = (void *)v26;
    if ( v26 == 0 )
    {
      v28 = sub_1000D091() - 25;
      if ( v28 == 0 )
        return 3;
      v29 = v28 - 2;
      if ( v29 == 0 )
        return 5;
      v30 = v29 - 6;
      if ( v30 != 0 )
      {
        v31 = v30 - 1;
        if ( v31 != 0 && (unsigned int)(v31 - 1) > 1 )
          return -939519992;
      }
      if ( sub_1000D091() != 34 && sub_1000D091() != 36 )
        return -939519992;
      return 14;
    }
    v32 = (void *)sub_10022DBF(v26);
    free(v27);
    if ( v32 == nullptr )
      return 25;
    if ( sub_1002CA63((char *)v32, dword_103ECFC0, v41, Str1, a5, a9) == 0 )
    {
      free(v32);
      return 0;
    }
    free(v32);
    if ( strcmp(Str1, "different application") == 0 && a9 != 0 )
      return sub_10012501(a1, Source, a3, 0, (int)a5, a6, Src, 0, 0);
    if ( strcmp(Str1, "different application") == 0 )
    {
      if ( dword_103ECFC0 == 3 )
      {
        dword_103ECFC0 = 0;
        result = sub_10012501(a1, Source, a3, 0, (int)a5, a6, Src, 0, a9);
LABEL_82:
        dword_103ECFC0 = 3;
        return result;
      }
      if ( dword_103ECFC0 == 0 )
      {
        dword_103ECFC0 = 1;
        result = sub_10012501(a1, Source, a3, 0, (int)a5, a6, Src, 0, a9);
        goto LABEL_82;
      }
    }
    if ( strcmp(v41, Str2) == 0 )
      return sub_10012AFC(a1, Source, v37, (int)a5, a6, Src);
    if ( strcmp(v41, "no feature for index") == 0 )
      return 10;
    return sub_10024FD7(Str1, 12);
  }
  return result;
}
