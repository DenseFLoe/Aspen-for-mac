int __cdecl sub_1008E2F6(unsigned int a1, int a2, char *Str1)
{
  int v3; // ebx
  unsigned int v4; // ebp
  char *v5; // ecx
  int v6; // edx
  char v7; // al
  int v8; // ebp
  int v9; // eax
  int v10; // eax
  signed int v11; // eax
  int v12; // eax
  signed int v15; // [esp-4h] [ebp-48h]
  _BYTE v16[52]; // [esp+10h] [ebp-34h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 == 0 || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    *(_DWORD *)(a2 + 4808) = 2097150;
    return 0;
  }
  v5 = Str1;
  v6 = v16 - Str1;
  do
  {
    v7 = *v5;
    if ( *v5 == 0 )
      break;
    if ( v7 != 37 || v3 == 1 )
    {
      if ( v7 < 48 || v7 > 57 || v3 == 1 )
      {
LABEL_18:
        v10 = sub_10027874(a1);
        sub_1003063B(v10, (int)&off_10405B08, 3, 2, "Overdraft Users", Str1);
        return 3;
      }
      v5[v6] = v7;
    }
    else
    {
      if ( v4 == 0 )
        goto LABEL_18;
      v3 = 1;
      v5[v6] = 0;
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 0x31 );
  v16[v4] = 0;
  v8 = unknown_libname_126(v16);
  if ( v8 < 1 )
  {
    v9 = sub_10027874(a1);
    sub_1003063B(v9, (int)&off_10405B08, 5, 2, "Overdraft Users", Str1, 1);
    return 5;
  }
  if ( v3 == 1 )
    v11 = 100;
  else
    v11 = sub_100606DD(a2);
  if ( v8 <= v11 )
  {
    *(_DWORD *)(a2 + 4808) = v8;
    *(_DWORD *)(a2 + 4812) = v3 != 1;
    return 0;
  }
  v15 = v11;
  v12 = sub_10027874(a1);
  sub_1003063B(v12, (int)&off_10405B08, 4, 2, "Overdraft Users", Str1, v15);
  return 4;
}
