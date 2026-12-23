int __cdecl sub_1000E566(char *Destination, int a2, int *a3)
{
  int v3; // ebx
  const char *v4; // ebp
  int v5; // edi
  int v6; // esi
  size_t v7; // edi
  int v8; // eax
  wchar_t **v9; // esi
  wchar_t *v10; // ebp
  wchar_t *v11; // eax
  int v12; // esi
  size_t v13; // eax
  wchar_t *i; // eax
  size_t v15; // eax
  size_t v16; // eax
  wchar_t *v17; // eax
  size_t v18; // eax
  size_t v19; // eax
  wchar_t *v20; // eax
  wchar_t *v21; // eax
  wchar_t **v22; // esi
  size_t v23; // eax
  wchar_t *v24; // eax
  wchar_t *v25; // eax
  wchar_t *v26; // edi
  int v27; // esi
  size_t v28; // eax
  wchar_t *v29; // eax
  wchar_t *v30; // edi
  size_t v31; // eax
  int v32; // ecx
  char *v33; // eax
  int v34; // ecx
  wchar_t **v36; // [esp-20h] [ebp-50Ch]
  wchar_t **v37; // [esp-20h] [ebp-50Ch]
  wchar_t **v38; // [esp-20h] [ebp-50Ch]
  wchar_t **v39; // [esp-10h] [ebp-4FCh]
  wchar_t **v40; // [esp-10h] [ebp-4FCh]
  int v41; // [esp-4h] [ebp-4F0h]
  wchar_t **v42; // [esp+0h] [ebp-4ECh]
  wchar_t **v43; // [esp+0h] [ebp-4ECh]
  wchar_t *v44; // [esp+10h] [ebp-4DCh]
  wchar_t *v45; // [esp+10h] [ebp-4DCh]
  wchar_t *v46; // [esp+10h] [ebp-4DCh]
  wchar_t String[4]; // [esp+14h] [ebp-4D8h] BYREF
  wchar_t **Context; // [esp+1Ch] [ebp-4D0h]
  int v49; // [esp+20h] [ebp-4CCh]
  int v50; // [esp+24h] [ebp-4C8h]
  wchar_t v51[4]; // [esp+28h] [ebp-4C4h] BYREF
  char Dest[12]; // [esp+30h] [ebp-4BCh] BYREF
  wchar_t Delimiter[4]; // [esp+3Ch] [ebp-4B0h] BYREF
  char Str[68]; // [esp+44h] [ebp-4A8h] BYREF
  char v55[32]; // [esp+88h] [ebp-464h] BYREF
  char v56[68]; // [esp+A8h] [ebp-444h] BYREF
  char Source[1024]; // [esp+ECh] [ebp-400h] BYREF

  v3 = 0;
  v50 = 0;
  v49 = 0;
  memset(Source, 0, sizeof(Source));
  v4 = Destination;
  if ( Destination == nullptr || *Destination == 0 )
    return -939519985;
  if ( a2 == 0 )
  {
    if ( a3 == nullptr )
      goto LABEL_10;
    return -939519985;
  }
  if ( a3 == nullptr )
    return -939519985;
  v50 = 1;
  v5 = 0;
  if ( *a3 > 0 )
  {
    v6 = a2 + 63;
    do
    {
      *(_DWORD *)(v6 + 5) = 3;
      strncpy((char *)(v6 - 63), Default, 0x3Fu);
      *(_BYTE *)v6 = 0;
      *(_DWORD *)(v6 + 1) = 0;
      ++v5;
      v6 += 72;
    }
    while ( v5 < *a3 );
    v4 = Destination;
  }
LABEL_10:
  v7 = strlen(v4) + 1;
  Context = (wchar_t **)sub_10014645(2 * v7);
  v8 = sub_10014645(2 * v7);
  v9 = Context;
  v10 = (wchar_t *)v8;
  if ( Context == nullptr || v8 == 0 )
  {
    v12 = -939519993;
    goto LABEL_52;
  }
  sub_10013B38((wchar_t *)Context, v7, Destination, v7);
  sub_10013B38(v10, v7, Source, v7);
  sub_10013B38(String, 2, "~", 2u);
  sub_10013B38(Delimiter, 3, "^,", 3u);
  sub_10013B38(v51, 2, "#", 2u);
  v11 = j__wcstok((wchar_t *)v9, String, v39);
  v44 = v11;
  if ( v11 == nullptr )
  {
LABEL_13:
    v12 = -939519985;
LABEL_52:
    if ( Context != nullptr )
      free(Context);
    if ( v10 != nullptr )
      free(v10);
    return v12;
  }
  v13 = j__wcslen(v11);
  sub_1001381E(Str, 0x41u, v44, v13 + 1);
  if ( sub_1000EC25(Str) != 0 )
  {
    sub_10013B38((wchar_t *)v9, v7, Destination, v7);
    v24 = (wchar_t *)sub_10013A25((wchar_t *)v9, v7, 0x7Eu, 0);
    if ( v24 == nullptr )
      goto LABEL_13;
    do
    {
      v25 = (wchar_t *)sub_10013A25(v24, v7, 0x2Cu, 0);
      if ( v25 == nullptr )
        break;
      *v25 = 94;
      v24 = (wchar_t *)sub_10013A25(v25, v7, 0x7Eu, 0);
    }
    while ( v24 != nullptr );
    v22 = Context;
  }
  else
  {
    sub_10013B38((wchar_t *)v9, v7, Destination, v7);
    for ( i = j__wcstok((wchar_t *)v9, String, v40); ; i = j__wcstok(nullptr, String, v37) )
    {
      v46 = i;
      if ( i == nullptr )
        break;
      v15 = j__wcslen(i);
      sub_10013A07(v10, v46, v15 + 1);
      v16 = j__wcslen(String);
      sub_10013A07(v10, String, v16 + 1);
      v17 = j__wcstok(nullptr, Delimiter, v36);
      v45 = v17;
      if ( v17 == nullptr )
        goto LABEL_13;
      v18 = j__wcslen(v17);
      sub_10013A07(v10, v45, v18 + 1);
      v19 = j__wcslen(v51);
      sub_10013A07(v10, v51, v19 + 1);
    }
    v20 = (wchar_t *)sub_10013A25(v10, v7, 0x23u, 0);
    if ( v20 == nullptr )
      goto LABEL_13;
    do
    {
      v21 = (wchar_t *)sub_10013A25(v20, v7, 0x23u, 0);
      if ( v21 == nullptr )
        break;
      *v21 = 94;
      v20 = (wchar_t *)sub_10013A25(v21, v7, 0x23u, 0);
    }
    while ( v20 != nullptr );
    v22 = Context;
    v41 = j__wcslen(v10) + 1;
    v23 = j__wcslen((const wchar_t *)Context);
    sub_10013AE5((wchar_t *)Context, v23 + 1, v10, v41);
    free(v10);
    v10 = nullptr;
  }
  sub_1001381E(Destination, v7, (wchar_t *)v22, v7);
  sub_10013B38(String, 3, ":^", 3u);
  v26 = j__wcstok((wchar_t *)v22, String, v38);
  if ( v26 != nullptr )
  {
    v27 = a2 - 72;
    while ( 1 )
    {
      v28 = j__wcslen(v26);
      sub_1001381E(Str, 0x41u, v26, v28 + 1);
      if ( strlen(Str) == 0 )
        goto LABEL_13;
      if ( strlen(Str) > 0x40 )
        goto LABEL_13;
      v29 = j__wcstok(nullptr, String, v42);
      v30 = v29;
      if ( v29 == nullptr )
        goto LABEL_13;
      v31 = j__wcslen(v29);
      sub_1001381E(Dest, 0xAu, v30, v31 + 1);
      sub_100154B2(Dest);
      if ( sub_10015312(Dest) != 0 )
        goto LABEL_13;
      strncpy(v56, Str, 0x3Fu);
      v32 = v49 + 1;
      v27 += 72;
      v56[63] = 0;
      ++v49;
      if ( v50 == 1 && *a3 >= v32 )
        break;
LABEL_44:
      v26 = j__wcstok(nullptr, String, v43);
      if ( v26 == nullptr )
      {
        v22 = Context;
        goto LABEL_46;
      }
    }
    if ( sub_1000EC25(Str) != 0 )
    {
      if ( sub_1000EA85(v56) != 0 )
      {
        if ( sub_100104F1(Str, v55, 32) == 0 )
        {
          *(_DWORD *)(v27 + 68) = 1;
          v33 = v55;
LABEL_43:
          strncpy((char *)v27, v33, 0x3Fu);
          *(_BYTE *)(v27 + 63) = 0;
          *(_DWORD *)(v27 + 64) = unknown_libname_126(Dest);
          goto LABEL_44;
        }
        *(_DWORD *)(v27 + 68) = 3;
      }
      else
      {
        *(_DWORD *)(v27 + 68) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v27 + 68) = 2;
    }
    v33 = Str;
    goto LABEL_43;
  }
LABEL_46:
  if ( v50 == 1 )
  {
    v34 = v49;
    *a3 = v49;
    v3 = sub_1000FDD8(a2, v34, Source, 0x400u);
    strcpy(Destination, Source);
  }
  if ( v10 != nullptr )
    free(v10);
  free(v22);
  return v3;
}
