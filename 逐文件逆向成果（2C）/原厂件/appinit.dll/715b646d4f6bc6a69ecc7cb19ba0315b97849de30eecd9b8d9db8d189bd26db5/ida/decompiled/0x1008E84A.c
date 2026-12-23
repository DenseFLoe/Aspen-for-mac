int __cdecl sub_1008E84A(unsigned int a1, unsigned int a2, char *Str, int a4)
{
  unsigned int v4; // edi
  char *v5; // esi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const char *v13; // [esp-Ch] [ebp-2Ch]
  int v14; // [esp-4h] [ebp-24h]
  char Buffer[20]; // [esp+Ch] [ebp-14h] BYREF

  v4 = a2;
  if ( a2 == 0 )
    return 30;
  v5 = Str;
  if ( Str == nullptr )
    return 30;
  memset(Buffer, 0, sizeof(Buffer));
  v6 = a4;
  sprintf_s(Buffer, 0x13u, "%u", a4);
  if ( v6 <= *(_DWORD *)(v4 + 1200) - 1 )
  {
    if ( v6 < 0 )
    {
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 5, 2, "Server number", Buffer, 0);
      return 5;
    }
    if ( *v5 != 0 )
    {
      if ( sub_1008D830(v5) != 0 )
      {
        v9 = sub_10027874(a1);
        sub_1003063B(v9, (int)&off_10405B08, 11, 2, "Server Lock Selector", v5);
        return 11;
      }
      sub_1021FEA0(v5, (int)"%x", (char)&a2);
      if ( a2 > sub_10064946(14) )
      {
        sprintf_s(Buffer, 0x13u, "%s (Hex)", v5);
        v14 = sub_10064946(14);
        v13 = "Server Lock Selector";
        goto LABEL_5;
      }
      v10 = *(_DWORD *)(v4 + 4756);
      if ( v10 < 11 && (a2 & 0x400) != 0
        || v10 > 10 && (a2 & 0x60) != 0
        || v10 < 12 && (a2 & 0x800) != 0
        || v10 < 13 && ((a2 & 0x1000) != 0 || (a2 & 0x2000) != 0)
        || v10 > 14 && (a2 & 0x200) != 0 )
      {
        v11 = sub_10027874(a1);
        sub_1003063B(
          v11,
          (int)&off_10405B08,
          28,
          2,
          "The lock selector isn't supported for current version license, enter again. \n\n",
          v5);
        return 28;
      }
      *(_DWORD *)(v4 + 4 * v6 + 20) = a2;
    }
    else
    {
      *(_DWORD *)(v4 + 4 * v6 + 20) = 0;
    }
    return 0;
  }
  v14 = *(_DWORD *)(v4 + 1200) - 1;
  v13 = "Server number";
LABEL_5:
  v7 = sub_10027874(a1);
  sub_1003063B(v7, (int)&off_10405B08, 4, 2, v13, Buffer, v14);
  return 4;
}
