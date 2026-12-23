char *__cdecl sub_100841CB(char *Str)
{
  char *v1; // ebx
  char *result; // eax
  signed int v3; // eax
  char *v4; // esi
  unsigned int v5; // eax
  int v6; // eax
  char *v7; // edi
  char *v8; // ebx
  unsigned int v9; // eax
  char *v10; // eax
  char Destination[4]; // [esp+4h] [ebp-4h] BYREF

  v1 = Str;
  if ( Str == nullptr )
    return nullptr;
  v3 = strlen(Str);
  if ( v3 == 0 )
    return nullptr;
  if ( v3 < 2 )
    return nullptr;
  strncpy(Destination, Str, 2u);
  Destination[2] = 0;
  result = (char *)sub_100908AE((int)Destination, "THAKUR");
  v4 = result;
  if ( result != nullptr )
  {
    v5 = sub_10022C00(result);
    v6 = sub_10017A2A(v5);
    v7 = sub_100177C9(v6);
    v8 = (char *)sub_100908AE((int)(v1 + 2), v7);
    if ( v8 != nullptr )
    {
      if ( v7 != nullptr )
        free(v7);
      memset(&Str, 0, 3u);
      v9 = sub_10017767(v8);
      v10 = sub_10022D39(v9, (char *)&Str, 2);
      BYTE2(Str) = 0;
      sub_100649EF(v10);
      sub_10022CBE((char *)&Str, 2);
      if ( strncmp((const char *)&Str, v4, 2u) == 0 )
      {
        free(v4);
        return v8;
      }
      else
      {
        free(v4);
        free(v8);
        return nullptr;
      }
    }
    else
    {
      free(v4);
      if ( v7 != nullptr )
        free(v7);
      return nullptr;
    }
  }
  return result;
}
