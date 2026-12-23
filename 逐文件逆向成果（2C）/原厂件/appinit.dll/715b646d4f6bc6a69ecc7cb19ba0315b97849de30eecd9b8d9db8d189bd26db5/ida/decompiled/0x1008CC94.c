int __cdecl sub_1008CC94(unsigned int a1, _DWORD *a2, char *Str1, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebp
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  const char *v13; // [esp-Ch] [ebp-30h]
  char *v14; // [esp-8h] [ebp-2Ch]
  int v15; // [esp-4h] [ebp-28h]
  char Buffer[20]; // [esp+10h] [ebp-14h] BYREF

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    v11 = -2;
    if ( (int)a2[1189] <= 19 )
      v11 = 2097150;
    a2[a4 + 490] = v11;
    return 0;
  }
  memset(Buffer, 0, sizeof(Buffer));
  sprintf_s(Buffer, 0x13u, "%u", a4);
  if ( a4 <= a2[395] - 1 )
  {
    if ( a4 < 0 )
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, "Client number", Buffer, 0);
      return 5;
    }
    if ( sub_10015312(Str1) != 0 )
    {
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 3, 2, "Client number", Buffer);
      return 3;
    }
    v7 = strtoul(Str1, nullptr, 10);
    v8 = a2[426];
    if ( v7 > v8 )
      goto LABEL_13;
    v9 = sub_100607F0(a2[1189]);
    if ( v7 > sub_10064946(v9) - 1 )
    {
      v10 = sub_100607F0(a2[1189]);
      v8 = sub_10064946(v10) - 1;
LABEL_13:
      v15 = v8;
      v14 = Str1;
      v13 = "Max Keys Per Host";
      goto LABEL_7;
    }
    a2[a4 + 490] = v7;
    return 0;
  }
  v15 = a2[395] - 1;
  v14 = Buffer;
  v13 = "Client number";
LABEL_7:
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 4, 2, v13, v14, v15);
  return 4;
}
