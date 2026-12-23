int __cdecl sub_1008F4FF(unsigned int a1, int a2, const char *Src, int a4)
{
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  signed int v12; // eax
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const char *v17; // [esp-Ch] [ebp-2ECh]
  const char *v18; // [esp-8h] [ebp-2E8h]
  int v20; // [esp-4h] [ebp-2E4h]
  char v21[4]; // [esp+10h] [ebp-2D0h] BYREF
  char v22[200]; // [esp+14h] [ebp-2CCh] BYREF
  char Str[516]; // [esp+DCh] [ebp-204h] BYREF

  *(_WORD *)v21 = 0;
  if ( a2 == 0 || Src == nullptr )
    return 30;
  memset(Str, 0, 0x201u);
  sub_100029F6(Str, Src, 513);
  if ( sub_10015007(Str) != 0 )
    return 34;
  if ( strlen(Str) > 0xC )
  {
LABEL_6:
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 6, 2, "Length Of Secrets", Str, 12);
    return 6;
  }
  if ( sub_1008E81C(Str, v21) != 0 )
  {
    v5 = 130;
    v6 = sub_10027874(a1);
    sub_1003063B(v6, (int)&off_10405B08, 130, 2, "Secret text", v21);
    return v5;
  }
  if ( *(int *)(a2 + 4756) < 2 )
  {
    sub_100029F6(v22, Str, 200);
    sub_10002B8C(v22);
    if ( sub_1008CFC8(v22) != 0 )
      goto LABEL_19;
  }
  else
  {
    if ( sub_100154B2(Str) )
    {
      v18 = "Secret text contains non printable char";
LABEL_13:
      v8 = sub_10027874(a1);
      sub_1003063B(v8, (int)&off_10405B08, 30, 2, v18, v22);
      return 30;
    }
    if ( sub_100138F1(Str) == 0 )
    {
      v18 = "Secret text contains non ASCII char";
      goto LABEL_13;
    }
    if ( sub_1008BA07(Str) == 0 )
    {
LABEL_19:
      v9 = sub_10027874(a1);
      sub_1003063B(v9, (int)&off_10405B08, 16, 2, "Number Of Secrets", v22);
      return 16;
    }
    sub_10064BCD(Str, v22);
  }
  if ( a4 > *(_DWORD *)(a2 + 2468) - 1 )
  {
    v20 = *(_DWORD *)(a2 + 2468) - 1;
    v17 = "Number Of Secrets";
LABEL_23:
    v10 = sub_10027874(a1);
    sub_1003063B(v10, (int)&off_10405B08, 4, 2, v17, Str, v20);
    return 4;
  }
  if ( a4 < 0 )
  {
    v11 = sub_10027874(a1);
    sub_1003063B(v11, (int)&off_10405B08, 5, 2, "Number Of Secrets", Str, 0);
    return 5;
  }
  v12 = strlen(v22);
  v13 = v12;
  if ( v12 < 1 )
  {
    v5 = 131;
    v14 = sub_10027874(a1);
    sub_1003063B(v14, (int)&off_10405B08, 131, 2, "Length Of Secrets", Str, 1);
    return v5;
  }
  if ( v12 > 16 )
    goto LABEL_6;
  v15 = sub_1006052C(*(_DWORD *)(a2 + 4756));
  if ( v13 > sub_10064946(v15) + 1 )
  {
    v16 = sub_1006052C(*(_DWORD *)(a2 + 4756));
    v20 = (int)((float)(sub_10064946(v16) + 1) * 0.77436);
    v17 = "Secrets";
    goto LABEL_23;
  }
  sub_100029F6((void *)(17 * a4 + a2 + 2472), Str, 16);
  return 0;
}
