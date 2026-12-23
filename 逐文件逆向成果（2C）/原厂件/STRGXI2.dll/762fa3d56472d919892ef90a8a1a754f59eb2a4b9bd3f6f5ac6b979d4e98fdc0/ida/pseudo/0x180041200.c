char *__fastcall sub_180041200(char *Str, int a2)
{
  int v4; // eax
  unsigned __int8 v5; // dl
  char *v7; // rcx
  char *v8; // rax
  char *v9; // rcx
  char *v10; // rax
  char String[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = strcspn(Str, Control);
  strncpy(String, Str, v4);
  v5 = (unsigned __int8)atoi(String) >> 4;
  if ( (v5 & 0xFE) == 0xE )
    return nullptr;
  if ( v5 >> 2 == 3 )
  {
    v7 = strrchr(Str, 46);
    if ( v7 != nullptr )
    {
      if ( a2 != 0 )
        *(_DWORD *)(v7 + 1) = dword_18049377C;
      else
        *(_WORD *)(v7 + 1) = word_18049378C;
      return Str;
    }
    return nullptr;
  }
  if ( (v5 & 0xF8) == 8 )
  {
    v8 = strchr(Str, 46);
    if ( v8 != nullptr )
    {
      v9 = strchr(v8 + 1, 46);
      if ( v9 != nullptr )
      {
        if ( a2 != 0 )
          *(_QWORD *)(v9 + 1) = qword_1804937D8;
        else
          *(_DWORD *)(v9 + 1) = dword_1804937AC;
        return Str;
      }
    }
    return nullptr;
  }
  if ( v5 >> 2 == 0 )
  {
    v10 = strchr(Str, 46);
    if ( v10 != nullptr )
    {
      if ( a2 != 0 )
        strcpy(v10 + 1, "255.255.255");
      else
        strcpy(v10 + 1, "0.0.0");
      return Str;
    }
    return nullptr;
  }
  return Str;
}
