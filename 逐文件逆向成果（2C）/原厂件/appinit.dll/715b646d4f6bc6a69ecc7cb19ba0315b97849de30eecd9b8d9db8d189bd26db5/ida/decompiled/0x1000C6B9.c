CHAR *sub_1000C6B9()
{
  CHAR *v0; // esi
  char *v1; // ebp
  char *v2; // ebx
  const char *v3; // edi
  size_t v4; // edi
  size_t v5; // edi
  CHAR *v6; // eax
  char *v7; // eax
  size_t v9; // [esp+10h] [ebp-54h]
  size_t v10; // [esp+14h] [ebp-50h]
  size_t v11; // [esp+18h] [ebp-4Ch]
  const char *v12; // [esp+1Ch] [ebp-48h]
  char cchWideChar[68]; // [esp+20h] [ebp-44h] BYREF

  v0 = nullptr;
  v11 = 0;
  v9 = 0;
  v10 = 0;
  memset(cchWideChar, 0, 66);
  v1 = (char *)sub_1000CDFF();
  v2 = (char *)sub_10013860("LSFORCEHOST");
  v3 = (const char *)sub_1000D194();
  v12 = v3;
  if ( v1 != nullptr )
    v11 = strlen(v1);
  if ( v2 != nullptr )
    v9 = strlen(v2);
  if ( v3 != nullptr )
    v10 = strlen(v3);
  v4 = v11 + v9 + v10;
  if ( v4 != 0 )
  {
    v5 = v4 + 3;
    v6 = (CHAR *)sub_10014759(v5, 1u);
    v0 = v6;
    if ( v6 != nullptr )
    {
      if ( v2 != nullptr && *v2 != 0 )
      {
        sub_100029F6(v6, v2, v5);
        if ( sub_1000D290() == 0 )
        {
          sub_10013612(v0, (int)cchWideChar, 0x40u);
          if ( sub_1000D354(cchWideChar) != 0 )
          {
            free(v0);
            v0 = nullptr;
          }
        }
      }
      else
      {
        if ( v1 != nullptr && *v1 != 0 )
          sub_100029F6(v6, v1, v5);
        v7 = (char *)v12;
        if ( v12 != nullptr && *v12 != 0 )
        {
          if ( *v0 != 0 )
          {
            sub_10002A3F(v0, "~", v5);
            v7 = (char *)v12;
          }
          sub_10002A3F(v0, v7, v5);
        }
      }
    }
  }
  if ( v1 != nullptr )
    free(v1);
  if ( v2 != nullptr )
    free(v2);
  return v0;
}
