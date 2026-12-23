char __cdecl parse_bcp47(void *a1, wchar_t *a2)
{
  const unsigned __int16 *v2; // edx
  int v3; // eax
  unsigned int v4; // edi
  char v5; // bl
  size_t v6; // eax
  unsigned int v7; // ecx
  unsigned int *v8; // eax
  unsigned int *v9; // esi
  const unsigned __int16 *v10; // edx
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  char *v14; // eax
  wchar_t *String; // [esp+14h] [ebp-40h]
  int v17; // [esp+18h] [ebp-3Ch]
  unsigned int *v18; // [esp+1Ch] [ebp-38h]
  int v19; // [esp+20h] [ebp-34h] BYREF
  char v20; // [esp+24h] [ebp-30h] BYREF
  _BYTE v21[12]; // [esp+2Ch] [ebp-28h] BYREF
  _BYTE v22[12]; // [esp+38h] [ebp-1Ch] BYREF
  char v23; // [esp+44h] [ebp-10h] BYREF

  String = a2;
  memset(a1, 0, 0x1CAu);
  v2 = a2;
  v3 = 0;
  v18 = (unsigned int *)&v20;
  v17 = 0;
  v4 = 0;
  v5 = 1;
  do
  {
    if ( v4 >= 4 )
      return 0;
    if ( v3 == 2 )
    {
      v7 = wcslen(v2);
    }
    else
    {
      v6 = wcscspn(v2, L"-_.");
      v2 = String;
      v7 = v6;
    }
    v8 = v18;
    ++v4;
    v9 = v18;
    v18 += 3;
    *(v8 - 1) = (unsigned int)v2;
    v10 = &v2[v7];
    *v8 = v7;
    v9[1] = v17;
    if ( *v10 == 45 )
      goto LABEL_11;
    if ( *v10 != 46 )
    {
      if ( *v10 != 95 )
      {
        v3 = 1;
        v17 = 1;
        goto LABEL_13;
      }
LABEL_11:
      v3 = 0;
      goto LABEL_12;
    }
    v3 = 2;
LABEL_12:
    v17 = v3;
LABEL_13:
    v2 = v10 + 1;
    String = (wchar_t *)v2;
  }
  while ( v3 != 1 );
  v11 = v4 - 1;
  if ( v11 == 0 )
    return parse_bcp47_language((wchar_t *)a1, (int)&v19);
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    if ( (unsigned __int8)parse_bcp47_language((wchar_t *)a1, (int)&v19) == 0 )
      return 0;
    if ( (unsigned __int8)parse_bcp47_script(a1, v21) != 0 || (unsigned __int8)parse_bcp47_region(a1, v21) != 0 )
      return v5;
    v14 = v21;
    goto LABEL_32;
  }
  v13 = v12 - 1;
  if ( v13 == 0 )
  {
    if ( (unsigned __int8)parse_bcp47_language((wchar_t *)a1, (int)&v19) == 0 )
      return 0;
    if ( (unsigned __int8)parse_bcp47_script(a1, v21) != 0
      && ((unsigned __int8)parse_bcp47_region(a1, v22) != 0 || (unsigned __int8)parse_bcp47_code_page(a1, v22) != 0) )
    {
      return v5;
    }
    if ( (unsigned __int8)parse_bcp47_region(a1, v21) == 0 )
      return 0;
    v14 = v22;
LABEL_32:
    if ( (unsigned __int8)parse_bcp47_code_page(a1, v14) == 0 )
      return 0;
    return v5;
  }
  if ( v13 == 1 )
  {
    if ( (unsigned __int8)parse_bcp47_language((wchar_t *)a1, (int)&v19) != 0
      && (unsigned __int8)parse_bcp47_script(a1, v21) != 0
      && (unsigned __int8)parse_bcp47_region(a1, v22) != 0 )
    {
      v14 = &v23;
      goto LABEL_32;
    }
    return 0;
  }
  return 0;
}
