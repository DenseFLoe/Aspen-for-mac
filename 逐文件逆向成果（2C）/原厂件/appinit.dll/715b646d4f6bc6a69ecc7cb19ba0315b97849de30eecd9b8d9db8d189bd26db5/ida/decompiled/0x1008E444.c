int __cdecl sub_1008E444(unsigned int a1, int a2, char *Str1, int a4)
{
  int v4; // ebp
  char *v5; // esi
  char *v6; // edi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // ebp
  int v11; // ecx
  char v12; // al
  char v13; // al
  int v15; // eax
  int v16; // [esp-4h] [ebp-58h]
  int v18; // [esp+10h] [ebp-44h]
  char Buffer[12]; // [esp+14h] [ebp-40h] BYREF
  _BYTE v20[52]; // [esp+20h] [ebp-34h] BYREF

  v4 = a2;
  v5 = Str1;
  v6 = Str1;
  if ( a2 == 0 || Str1 == nullptr )
    return 30;
  memset(Buffer, 0, 0xAu);
  v7 = a4;
  sprintf_s(Buffer, 9u, "%u", a4);
  if ( v7 <= *(_DWORD *)(a2 + 1988) - 1 )
  {
    if ( v7 >= 0 )
    {
      if ( sub_1000FB8E(v5) == 0 )
      {
LABEL_25:
        sub_100029F6((void *)(v4 + 65 * v7 + 1992), v5, 64);
        return 0;
      }
      v18 = 0;
      v20[0] = 0;
      while ( 1 )
      {
        v10 = 0;
        memset(&Str1, 0, sizeof(Str1));
        v11 = (char *)&Str1 - v6;
        do
        {
          v12 = *v6;
          if ( *v6 == 0 )
            break;
          if ( v12 == 46 )
            break;
          ++v10;
          (v6++)[v11] = v12;
        }
        while ( v10 < 3 );
        if ( v10 == 3 && *v6 != 0 && *v6 != 46 )
          break;
        *((_BYTE *)&Str1 + v10) = 0;
        if ( strcmp((const char *)&Str1, "*") == 0 )
        {
          sub_10002A3F(v20, "0", 50);
        }
        else
        {
          sub_10002A3F(v20, "1", 50);
          if ( sub_10015312(&Str1) != 0 || unknown_libname_126(&Str1) >= 0x100u )
            break;
        }
        if ( v18 < 3 )
        {
          v13 = *v6++;
          if ( v13 == 0 )
            break;
        }
        if ( ++v18 >= 4 )
        {
          if ( *v6 == 0 )
          {
            v4 = a2;
            goto LABEL_25;
          }
          break;
        }
      }
      v15 = sub_10027874(a1);
      sub_1003063B(v15, (int)&off_10405B08, 15, 2, "Site Lic Info", v5);
      return 15;
    }
    else
    {
      v9 = sub_10027874(a1);
      sub_1003063B(v9, (int)&off_10405B08, 5, 2, "Number of subnets", Buffer, 0);
      return 5;
    }
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 1988) - 1;
    v8 = sub_10027874(a1);
    sub_1003063B(v8, (int)&off_10405B08, 4, 2, "Number of subnets", Buffer, v16);
    return 4;
  }
}
