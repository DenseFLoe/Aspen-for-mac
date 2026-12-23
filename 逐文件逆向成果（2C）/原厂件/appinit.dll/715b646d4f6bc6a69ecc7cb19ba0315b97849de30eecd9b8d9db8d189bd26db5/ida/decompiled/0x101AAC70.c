int __cdecl sub_101AAC70(int (__cdecl *a1)(_DWORD, _DWORD, _DWORD), int a2, __int16 a3, int a4)
{
  int v4; // ecx
  int v6; // edx
  unsigned int v7; // esi
  int (__cdecl *v8)(_DWORD, _DWORD, _DWORD); // edi
  const char *v9; // ecx
  unsigned int v10; // esi
  int v11; // edi
  int v12; // eax
  unsigned int v13; // esi
  int v15; // eax
  char v16; // [esp+13h] [ebp-5h] BYREF
  int v17; // [esp+14h] [ebp-4h]
  int v18; // [esp+24h] [ebp+Ch]

  v4 = a4;
  v6 = *(_DWORD *)(a4 + 4);
  v7 = 0;
  v8 = a1;
  v16 = 0;
  v18 = a3 & 0x40F;
  v17 = v6;
  if ( (a3 & 0x40) != 0 )
  {
    v9 = (const char *)sub_101DD940(v6);
    v10 = strlen(v9);
    if ( a1(a2, v9, v10) == 0 || a1(a2, ":", 1) == 0 )
      return -1;
    v4 = a4;
    v6 = v17;
    v7 = v10 + 1;
  }
  if ( (a3 & 0x80u) == 0 )
  {
    if ( (a3 & 0x20) != 0 )
      goto LABEL_11;
    if ( (unsigned int)(v6 - 1) <= 0x1D )
    {
      v11 = byte_103AFB94[v6];
      if ( v11 != -1 )
        goto LABEL_12;
      v8 = a1;
    }
    if ( (a3 & 0x100) == 0 )
    {
LABEL_11:
      v11 = 1;
LABEL_12:
      if ( (a3 & 0x10) != 0 )
      {
        if ( v11 != 0 )
          LOBYTE(v11) = v11 | 8;
        else
          LOBYTE(v11) = 1;
      }
      v12 = sub_101AA3C0(*(unsigned __int8 **)(v4 + 8), *(_DWORD *)v4, v11, v18, (int)&v16, (int)a1, 0);
      if ( v12 >= 0 )
      {
        v13 = v12 + v7;
        if ( v16 != 0 )
          v13 += 2;
        if ( a2 == 0
          || (v16 == 0 || a1(a2, "\"", 1) != 0)
          && sub_101AA3C0(*(unsigned __int8 **)(a4 + 8), *(_DWORD *)a4, v11, v18, 0, (int)a1, a2) >= 0
          && (v16 == 0 || a1(a2, "\"", 1) != 0) )
        {
          return v13;
        }
      }
      return -1;
    }
  }
  v15 = sub_101AA5C0(a3, v8, a2, (_DWORD *)v4);
  if ( v15 < 0 )
    return -1;
  return v7 + v15;
}
