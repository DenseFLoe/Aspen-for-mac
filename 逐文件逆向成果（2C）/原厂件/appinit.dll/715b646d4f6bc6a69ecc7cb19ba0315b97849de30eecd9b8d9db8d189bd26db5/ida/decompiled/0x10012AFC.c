int __cdecl sub_10012AFC(char *a1, char *Source, char *a3, void *a4, int a5, char *Src)
{
  const char *v6; // ecx
  const char *v7; // eax
  char *v8; // esi
  int result; // eax
  char *v10; // esi
  char *v11; // esi
  int v12; // eax
  void *v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  void *v18; // esi
  char v20[12]; // [esp+10h] [ebp-3B9Ch] BYREF
  char Str1[64]; // [esp+1Ch] [ebp-3B90h] BYREF
  char v22[80]; // [esp+5Ch] [ebp-3B50h] BYREF
  char v23[104]; // [esp+ACh] [ebp-3B00h] BYREF
  char Destination[7500]; // [esp+114h] [ebp-3A98h] BYREF
  char v25[7500]; // [esp+1E60h] [ebp-1D4Ch] BYREF

  v6 = "NULL";
  v7 = "NULL";
  if ( a3 != nullptr )
    v7 = a3;
  if ( Source != nullptr )
    v6 = Source;
  sub_100149D8(2, off_103ECFB8[0], 1376, "Entered , Feature: %s, Version: %s, index:%d", v6, v7, a5);
  sub_1020DAB0(v20, "%d", a5);
  v8 = (char *)sub_10023853("!!!", 2);
  if ( v8 == nullptr )
  {
    sub_100149D8(4, off_103ECFB8[0], 1405, (const char *)0x26);
    return 13;
  }
  strcpy(Destination, v8);
  free(v8);
  strcpy(v22, Source);
  if ( a5 != -1 || (result = sub_100117CD(v22, 77)) == 0 )
  {
    sub_1001178A(Src, v23);
    v10 = (char *)sub_10023853("###", 9);
    if ( v10 != nullptr )
    {
      strcpy(Destination, v10);
      free(v10);
      v11 = (char *)sub_10023AF3(Destination);
      if ( v11 != nullptr )
      {
        strcpy(Destination, v11);
        free(v11);
        v12 = sub_1000CA76(Destination, a1);
        v13 = (void *)v12;
        if ( v12 == 0 )
        {
          v14 = sub_1000D091() - 25;
          if ( v14 == 0 )
            return 3;
          v15 = v14 - 2;
          if ( v15 == 0 )
            return 5;
          v16 = v15 - 6;
          if ( v16 != 0 )
          {
            v17 = v16 - 1;
            if ( v17 != 0 && (unsigned int)(v17 - 1) >= 2 )
              return -939519992;
          }
          if ( sub_1000D091() != 34 && sub_1000D091() != 36 )
            return -939519992;
          return 14;
        }
        v18 = (void *)sub_10022DBF(v12);
        free(v13);
        if ( v18 != nullptr )
        {
          if ( sub_1002CA63((char *)v18, dword_104F6D78, Str1, v25, a4, 0) == 0 )
          {
            free(v18);
            return 0;
          }
          free(v18);
          if ( strcmp(Str1, "no feature for index") == 0 )
            return 10;
          if ( strcmp(Str1, "error") != 0 || strcmp(v25, "not supported") != 0 )
          {
            if ( strcmp(v25, "different application") != 0 )
              return 12;
            if ( dword_104F6D78 == 0 )
            {
              dword_104F6D78 = 1;
              return sub_10012501(a1, Source, a3, nullptr, (int *)a4, a5, Src, nullptr, 0);
            }
            return 18;
          }
        }
        return 25;
      }
      sub_100149D8(4, off_103ECFB8[0], 1453, (const char *)0x26);
    }
    else
    {
      sub_100149D8(4, off_103ECFB8[0], 1436, (const char *)0x26);
    }
    return 13;
  }
  return result;
}
