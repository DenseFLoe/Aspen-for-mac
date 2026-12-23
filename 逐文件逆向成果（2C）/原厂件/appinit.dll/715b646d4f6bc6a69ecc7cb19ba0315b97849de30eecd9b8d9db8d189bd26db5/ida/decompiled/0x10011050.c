int __cdecl sub_10011050(_DWORD *a1, char *a2)
{
  char *v3; // esi
  char *v4; // esi
  char *v5; // esi
  int v6; // eax
  void *v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  void *v12; // esi
  int v13; // eax
  int v14; // esi
  int v15; // eax
  char Str1[64]; // [esp+14h] [ebp-75D8h] BYREF
  char v19[104]; // [esp+54h] [ebp-7598h] BYREF
  char v20[7499]; // [esp+BCh] [ebp-7530h] BYREF
  char v21; // [esp+1E07h] [ebp-57E5h]
  char Destination[7500]; // [esp+1E08h] [ebp-57E4h] BYREF
  char v23[15000]; // [esp+3B54h] [ebp-3A98h] BYREF

  memset(Str1, 0, sizeof(Str1));
  memset(v23, 0, sizeof(v23));
  sub_100149D8(2, off_103ECEB8[0], 94, a2);
  if ( *a1 != 8 )
    return 11;
  v3 = (char *)sub_10023853("!!!", 3);
  if ( v3 == nullptr )
  {
    sub_100149D8(4, off_103ECEB8[0], 114, (const char *)0x26);
    return 13;
  }
  strncpy(Destination, v3, 0x1D4Bu);
  Destination[7499] = 0;
  free(v3);
  sub_1001178A(nullptr, v19);
  v4 = (char *)sub_10023853("###", 9);
  if ( v4 == nullptr )
  {
    sub_100149D8(4, off_103ECEB8[0], 142, (const char *)0x26);
    return 13;
  }
  strncpy(v20, v4, 0x1D4Bu);
  v21 = 0;
  free(v4);
  v5 = (char *)sub_10023AF3(v20);
  if ( v5 == nullptr )
  {
    sub_100149D8(4, off_103ECEB8[0], 157, (const char *)0x26);
    return 13;
  }
  strncpy(v20, v5, 0x1D4Bu);
  v21 = 0;
  free(v5);
  v6 = sub_1000CA76(v20, a2);
  v7 = (void *)v6;
  if ( v6 == 0 )
  {
    v8 = sub_1000D091() - 25;
    if ( v8 == 0 )
      return 3;
    v9 = v8 - 2;
    if ( v9 == 0 )
      return 5;
    v10 = v9 - 6;
    if ( v10 != 0 )
    {
      v11 = v10 - 1;
      if ( v11 != 0 && (unsigned int)(v11 - 1) > 1 )
        return -939519992;
    }
    if ( sub_1000D091() != 34 && sub_1000D091() != 36 )
      return -939519992;
    return 14;
  }
  v12 = (void *)sub_10022DBF(v6);
  free(v7);
  if ( v12 == nullptr )
    return 25;
  if ( sub_1002334D("###", 3, (char *)v12, (char)Str1) == -1 )
  {
    free(v12);
    return 25;
  }
  free(v12);
  if ( strcmp(Str1, "response") == 0 )
  {
    v13 = unknown_libname_126(v23);
    if ( v13 == 0 )
    {
      a1[1] = 0;
      return 0;
    }
    if ( v13 == 1 )
    {
      a1[1] = 1;
      return 0;
    }
    return 12;
  }
  if ( strcmp(Str1, "error") != 0 )
    return 12;
  v14 = 12;
  v15 = sub_10024FD7(v23, 12);
  if ( v15 == 18 || v15 == 91 )
    return 91;
  if ( v15 == 88 )
    return 88;
  return v14;
}
