int __cdecl sub_1008D196(unsigned int a1, unsigned int a2, char *Str, int a4)
{
  unsigned int v4; // edi
  char *v5; // esi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  const char *v13; // [esp-Ch] [ebp-2Ch]
  char *v14; // [esp-8h] [ebp-28h]
  int v15; // [esp-4h] [ebp-24h]
  char Buffer[20]; // [esp+Ch] [ebp-14h] BYREF

  v4 = a2;
  if ( a2 == 0 )
    return 30;
  v5 = Str;
  if ( Str == nullptr )
    return 30;
  memset(Buffer, 0, sizeof(Buffer));
  v6 = a4;
  if ( a4 <= *(_DWORD *)(a2 + 1580) - 1 )
  {
    if ( a4 < 0 )
    {
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 5, 2, "Client number", v5, 0);
      return 5;
    }
    if ( *Str != 0 )
    {
      if ( sub_1008D830(Str) != 0 )
      {
        v10 = sub_10027874(a1);
        sub_1003063B(v10, (int)&off_10405B08, 11, 2, "Client Lock Selector", v5);
        return 11;
      }
      sub_1021FEA0(v5, (int)"%x", (char)&a2);
      if ( a2 > sub_10064946(14) )
      {
        sprintf_s(Buffer, 0x13u, "%s (Hex)", v5);
        v15 = sub_10064946(14);
        v14 = Buffer;
        v13 = "Client Lock Selector";
        goto LABEL_5;
      }
      v11 = *(_DWORD *)(v4 + 4756);
      if ( v11 < 11 && (a2 & 0x400) != 0
        || v11 > 10 && (a2 & 0x60) != 0
        || v11 < 12 && (a2 & 0x800) != 0
        || v11 < 13 && ((a2 & 0x1000) != 0 || (a2 & 0x2000) != 0)
        || v11 > 14 && (a2 & 0x200) != 0 )
      {
        v12 = sub_10027874(a1);
        sub_1003063B(
          v12,
          (int)&off_10405B08,
          28,
          2,
          "The lock selector isn't supported for current version license, enter again. \n\n",
          v5);
        return 28;
      }
      *(_DWORD *)(v4 + 4 * v6 + 108) = a2;
    }
    else
    {
      *(_DWORD *)(a2 + 4 * a4 + 108) = 0;
    }
    return 0;
  }
  v15 = *(_DWORD *)(a2 + 1580) - 1;
  v14 = Str;
  v13 = "Client number";
LABEL_5:
  v7 = sub_10027874(a1);
  sub_1003063B(v7, (int)&off_10405B08, 4, 2, v13, v14, v15);
  return 4;
}
