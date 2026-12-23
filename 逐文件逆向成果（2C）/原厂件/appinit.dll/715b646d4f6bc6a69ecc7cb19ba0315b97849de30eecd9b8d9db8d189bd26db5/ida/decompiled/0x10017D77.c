const char *__cdecl sub_10017D77(char *Str1, char *Str, const CHAR *a3, const char **a4)
{
  int v4; // ebx
  const char *v5; // esi
  int v6; // ebp
  const char *v7; // edi
  const CHAR *v8; // eax
  const char *v10; // edi
  char *v11; // [esp+10h] [ebp-4h]
  char *Str1a; // [esp+18h] [ebp+4h]
  char *Stra; // [esp+1Ch] [ebp+8h]
  int v14; // [esp+20h] [ebp+Ch]

  v4 = 0;
  v5 = Str1;
  v6 = 0;
  v7 = Default;
  if ( Str != nullptr )
    v7 = Str;
  v8 = Default;
  if ( a3 != nullptr )
    v8 = a3;
  v11 = (char *)v7;
  Stra = (char *)v8;
  if ( Str1 == nullptr )
  {
    v5 = *a4;
    if ( *a4 == nullptr )
      return nullptr;
  }
  if ( strcmp(v5, Default) == 0 )
    return nullptr;
  if ( *v5 != 0 )
  {
    while ( strchr(v7, *v5) != nullptr )
    {
      if ( *++v5 == 0 )
        return nullptr;
    }
  }
  v10 = v5;
  v14 = (int)v5;
  Str1a = (char *)strlen(v5);
  if ( *v5 == 0 )
    goto LABEL_26;
  while ( v6 == 0 )
  {
    if ( strchr(Stra, *v5) != nullptr )
    {
      v6 = 1;
    }
    else
    {
      v6 = 0;
      if ( strchr(v11, *v5) == nullptr )
        goto LABEL_24;
      *v5++ = 0;
      v6 = 1;
      while ( *v5 != 0 && strchr(v11, *v5) != nullptr )
      {
        ++v5;
        ++v4;
      }
      if ( strchr(Stra, *v5) == nullptr )
        goto LABEL_24;
      ++v4;
    }
    *v5 = 0;
LABEL_24:
    if ( *++v5 == 0 )
      break;
  }
  v10 = (const char *)v14;
LABEL_26:
  if ( (int)Str1a <= (int)strlen(v10) )
    *a4 = nullptr;
  else
    *a4 = &v10[strlen(v10) + 1 + v4];
  return v10;
}
