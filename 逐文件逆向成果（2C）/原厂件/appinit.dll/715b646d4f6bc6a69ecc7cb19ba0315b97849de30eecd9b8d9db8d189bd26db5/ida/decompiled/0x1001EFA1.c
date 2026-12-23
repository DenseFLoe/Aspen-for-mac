int __cdecl sub_1001EFA1(int a1, char *Destination, int a3, int a4, int a5, _DWORD *a6, int a7)
{
  _DWORD *v8; // esi
  int v9; // edi
  int v10; // eax
  char Str[1028]; // [esp+4h] [ebp-468h] BYREF
  _BYTE v12[52]; // [esp+408h] [ebp-64h] BYREF
  _DWORD v13[8]; // [esp+43Ch] [ebp-30h] BYREF
  _DWORD *v14; // [esp+45Ch] [ebp-10h] BYREF
  _BYTE v15[12]; // [esp+460h] [ebp-Ch] BYREF
  int v16; // [esp+480h] [ebp+14h]

  memset(v12, 0, 50);
  memset(v13, 0, sizeof(v13));
  sub_1020DAB0(v12, "%d", a7);
  v13[1] = a4;
  v13[2] = a5;
  if ( sub_1001E90C(a1, (int)v12, (int)v13, (int)&v14) != 0 )
    return -1;
  v8 = v14;
  v9 = 0;
  v16 = 0;
  if ( v14 == nullptr )
    return (a3 <= v9 + 1) - 1;
  v10 = 1;
  while ( 1 )
  {
    if ( v8[1] == 2 || v8[1] == 23 )
    {
      if ( a3 == 0 || a3 == v10 )
        break;
      v16 = ++v9;
      ++v10;
    }
    v8 = (_DWORD *)v8[7];
    if ( v8 == nullptr )
      return (a3 <= v9 + 1) - 1;
  }
  if ( sub_1001EED9(v8[6], v8[4], (int)Str, 1025, 0, 0, 2) != 0 )
  {
    strcpy(Str, "<unknown>");
  }
  else
  {
    a5 = 0;
    memset(v15, 0, sizeof(v15));
    if ( strchr(Str, 37) == nullptr && strncmp(Str, "fe80", 4u) == 0 )
    {
      sub_10009D75(nullptr, &a5);
      if ( a5 != 0 )
      {
        sub_1020DAB0(v15, "%%%d", a5);
        sub_10002A3F(Str, v15, 1025);
        *(_DWORD *)(v8[6] + 24) = a5;
      }
    }
    v9 = v16;
  }
  strcpy(Destination, Str);
  *a6 = v8;
  return (a3 <= v9 + 1) - 1;
}
