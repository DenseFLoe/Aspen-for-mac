int __cdecl sub_1004728E(int a1, const char **a2, char *Str)
{
  char *v3; // eax
  int v4; // ebp
  const char *v6; // eax
  bool v7; // zf
  int v8; // ecx
  char *v9; // eax
  signed int v10; // esi
  char v11; // cl
  int v12; // edi
  int v13; // ecx
  char *v14; // edx
  int v15; // eax
  char v16[252]; // [esp+10h] [ebp-3F0h] BYREF
  char Destination[252]; // [esp+10Ch] [ebp-2F4h] BYREF
  char v18[252]; // [esp+208h] [ebp-1F8h] BYREF
  char SubStr[252]; // [esp+304h] [ebp-FCh] BYREF

  v3 = off_10405D0C;
  v4 = 1;
  if ( *off_10405D0C == 0 )
  {
    if ( dword_10405D00 >= a1 )
      return -1;
    if ( a2 == nullptr )
      return -1;
    v6 = a2[dword_10405D00];
    if ( v6 == nullptr )
      return -1;
    v7 = *v6 == 45;
    off_10405D0C = (char *)a2[dword_10405D00];
    if ( !v7 || (v3 = (char *)(v6 + 1), off_10405D0C = v3, *v3 == 0) )
    {
      dword_10551424 = 32;
      ++dword_10405D00;
      if ( dword_10405CFC != 0 )
      {
        if ( *a2 != nullptr )
          sub_10022A5D(2, "%s", *a2);
        sub_10022A5D(2, "%s", ": option letter expected");
LABEL_71:
        sub_10022A5D(2, "%c", dword_10551424);
        sub_10022A5D(2, "\n");
      }
      return 63;
    }
  }
  strncpy(Destination, v3, 0xF9u);
  v8 = *off_10405D0C;
  v9 = off_10405D0C + 1;
  dword_10551424 = v8;
  ++off_10405D0C;
  if ( v8 == 58 || v8 == 45 )
  {
    if ( *v9 == 0 )
      ++dword_10405D00;
    if ( dword_10405CFC == 0 )
      return 63;
    if ( a2 != nullptr && *a2 != nullptr )
      sub_10022A5D(2, "%s", *a2);
    sub_10022A5D(2, "%s", ": illegal option -- ");
    goto LABEL_71;
  }
  v10 = strlen(Destination);
  v11 = *off_10405D0C;
  while ( v11 != 0 && v10 > 1 && isdigit(v11) == 0 )
  {
    ++v4;
    v11 = *++off_10405D0C;
    --v10;
  }
  Destination[v4] = 0;
  sub_100029F6(SubStr, ":", 250);
  sub_10002A3F(SubStr, Destination, 250);
  sub_10002A3F(SubStr, ":", 250);
  SubStr[v4 + 2] = 0;
  sub_100029F6(v16, ":", 250);
  sub_10002A3F(v16, Destination, 250);
  sub_10002A3F(v16, "#", 250);
  sub_10002A3F(v16, ":", 250);
  v16[v4 + 3] = 0;
  sub_100029F6(v18, ":", 250);
  sub_10002A3F(v18, Destination, 250);
  sub_10002A3F(v18, byte_102E6528, 250);
  sub_10002A3F(v18, ":", 250);
  v18[v4 + 3] = 0;
  if ( strstr(Str, SubStr) == nullptr && strstr(Str, v16) == nullptr && strstr(Str, v18) == nullptr )
  {
    dword_10551420 = nullptr;
    ++dword_10405D00;
    off_10405D0C = (char *)Default;
    if ( dword_10405CFC == 0 )
      return 63;
LABEL_23:
    if ( a2 != nullptr && *a2 != nullptr )
      sub_10022A5D(2, "%s", *a2);
    sub_10022A5D(2, "%s", ": invalid option");
    goto LABEL_71;
  }
  if ( strstr(Str, v18) != nullptr )
    v12 = 2;
  else
    v12 = strstr(Str, v16) != nullptr;
  if ( v4 <= 1 )
  {
    v13 = dword_10551424;
  }
  else
  {
    v13 = sub_10046E0C(Destination);
    dword_10551424 = v13;
    if ( v13 == 1 )
    {
      dword_10551420 = nullptr;
      ++dword_10405D00;
      off_10405D0C = (char *)Default;
      if ( dword_10405CFC == 0 )
        return 63;
      goto LABEL_23;
    }
  }
  if ( v12 == 1 )
  {
    dword_10551420 = nullptr;
    if ( *off_10405D0C == 0 )
    {
      ++dword_10405D00;
      off_10405D0C = (char *)Default;
      return v13;
    }
    if ( dword_10405CFC == 0 )
      return v13;
    if ( a2 != nullptr && *a2 != nullptr )
      sub_10022A5D(2, "%s", *a2);
    sub_10022A5D(2, "%s", ": illegal option -- ");
LABEL_43:
    sub_10022A5D(2, "%c", dword_10551424);
    sub_10022A5D(2, "\n");
    return dword_10551424;
  }
  v14 = off_10405D0C;
  v15 = dword_10405D00;
  if ( *off_10405D0C == 0 )
  {
    v15 = dword_10405D00 + 1;
    dword_10405D00 = v15;
    if ( a1 <= v15 )
    {
      dword_10551420 = nullptr;
      off_10405D0C = (char *)Default;
      if ( dword_10405CFC == 0 )
        return v13;
      if ( a2 != nullptr && *a2 != nullptr )
        sub_10022A5D(2, "%s", *a2);
      sub_10022A5D(2, "%s", ": option requires an argument -- ");
      goto LABEL_43;
    }
    v14 = (char *)a2[v15];
  }
  dword_10551420 = v14;
  if ( *v14 == 45 )
  {
    if ( sub_10046E0C(v14 + 1) != 1 )
    {
      dword_10551420 = nullptr;
      if ( v12 == 2 )
        return dword_10551424;
      off_10405D0C = (char *)Default;
      if ( dword_10405CFC != 0 )
      {
        if ( a2 != nullptr && *a2 != nullptr )
          sub_10022A5D(2, "%s", *a2);
        sub_10022A5D(2, "%s", ": option value is equal to reserved option names -- ");
        goto LABEL_71;
      }
      return 63;
    }
    v15 = dword_10405D00;
    v13 = dword_10551424;
  }
  off_10405D0C = (char *)Default;
  dword_10405D00 = v15 + 1;
  return v13;
}
