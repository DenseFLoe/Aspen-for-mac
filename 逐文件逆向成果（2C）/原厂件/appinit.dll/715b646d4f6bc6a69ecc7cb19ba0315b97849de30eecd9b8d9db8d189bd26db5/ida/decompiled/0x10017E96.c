const char *__cdecl sub_10017E96(char *Str1, wchar_t *Source, unsigned __int8 *Ptr, char **a4)
{
  const char *v4; // esi
  unsigned __int8 *v5; // ebx
  char *v6; // edi
  unsigned __int8 *v7; // ebp
  int v8; // eax
  wchar_t *v9; // ebx
  int v10; // eax
  wchar_t *v11; // ebp
  int v12; // eax
  size_t v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  wchar_t *v17; // esi
  size_t v18; // eax
  int v19; // edi
  int v20; // eax
  size_t v21; // eax
  size_t v22; // eax
  size_t v23; // eax
  size_t v24; // eax
  size_t v25; // eax
  size_t v27; // [esp-8h] [ebp-28h]
  size_t v28; // [esp-8h] [ebp-28h]
  size_t v29; // [esp-8h] [ebp-28h]
  unsigned int v30; // [esp-8h] [ebp-28h]
  int v31; // [esp+10h] [ebp-10h]
  wchar_t *String; // [esp+14h] [ebp-Ch]
  char *Str; // [esp+18h] [ebp-8h]
  wchar_t *v34; // [esp+1Ch] [ebp-4h]
  unsigned __int8 *Sourcea; // [esp+28h] [ebp+8h]
  wchar_t *Sourceb; // [esp+28h] [ebp+8h]
  unsigned __int8 *Ptra; // [esp+2Ch] [ebp+Ch]
  unsigned __int8 *Ptrb; // [esp+2Ch] [ebp+Ch]

  v4 = nullptr;
  Str = nullptr;
  v31 = 0;
  String = nullptr;
  v5 = (unsigned __int8 *)Default;
  if ( Source != nullptr )
    v5 = (unsigned __int8 *)Source;
  v6 = Str1;
  v7 = (unsigned __int8 *)Default;
  if ( Ptr != nullptr )
    v7 = Ptr;
  Sourcea = v5;
  Ptra = v7;
  if ( Str1 == nullptr )
  {
    v6 = *a4;
    Str1 = *a4;
    if ( *a4 == nullptr )
      return nullptr;
  }
  if ( strcmp(v6, Default) == 0 )
    return nullptr;
  v8 = sub_10013B1E(v5);
  v9 = (wchar_t *)sub_10014645(2 * v8 + 2);
  if ( v9 != nullptr )
  {
    v10 = sub_10013B1E(v7);
    v11 = (wchar_t *)sub_10014645(2 * v10 + 2);
    v34 = v11;
    if ( v11 != nullptr )
    {
      v12 = sub_10013B1E((unsigned __int8 *)v6);
      String = (wchar_t *)sub_10014645(2 * v12 + 2);
      if ( String != nullptr )
      {
        v13 = strlen(v6);
        Str = (char *)sub_10014645(v13 + 1);
        if ( Str != nullptr )
        {
          v27 = sub_10013B1E(Sourcea) + 1;
          v14 = sub_10013B1E(Sourcea);
          sub_10013B38(v9, v14 + 1, (char *)Sourcea, v27);
          v28 = sub_10013B1E(Ptra) + 1;
          v15 = sub_10013B1E(Ptra);
          sub_10013B38(v11, v15 + 1, (char *)Ptra, v28);
          v29 = strlen(v6) + 1;
          v16 = sub_10013B1E((unsigned __int8 *)v6);
          sub_10013B38(String, v16 + 1, v6, v29);
          v17 = String;
          if ( *String != 0 )
          {
            while ( 1 )
            {
              v18 = j__wcslen(v9);
              if ( sub_10013A25(v9, v18, *v17, 0) == nullptr )
                break;
              if ( *++v17 == 0 )
              {
                v4 = nullptr;
                goto LABEL_35;
              }
            }
          }
          Sourceb = v17;
          Ptrb = (unsigned __int8 *)j__wcslen(v17);
          if ( *v17 != 0 )
          {
            v19 = 0;
            v20 = 0;
            do
            {
              if ( v20 != 0 )
                break;
              v21 = j__wcslen(v11);
              if ( sub_10013A25(v11, v21, *v17, 0) != nullptr )
              {
                *v17 = 0;
                v20 = 1;
              }
              else
              {
                v22 = j__wcslen(v9);
                if ( sub_10013A25(v9, v22, *v17, 0) != nullptr )
                {
                  *v17++ = 0;
                  if ( *v17 != 0 )
                  {
                    do
                    {
                      v23 = j__wcslen(v9);
                      if ( sub_10013A25(v9, v23, *v17, 0) == nullptr )
                        break;
                      ++v17;
                      ++v19;
                    }
                    while ( *v17 != 0 );
                    v11 = v34;
                  }
                  v24 = j__wcslen(v11);
                  if ( sub_10013A25(v11, v24, *v17, 0) != nullptr )
                  {
                    *v17 = 0;
                    ++v19;
                  }
                  v20 = 1;
                }
                else
                {
                  v20 = 0;
                }
              }
              ++v17;
            }
            while ( *v17 != 0 );
            v31 = v19;
            v6 = Str1;
          }
          v30 = j__wcslen(Sourceb) + 1;
          v25 = strlen(v6);
          v4 = Str;
          sub_1001381E(Str, v25 + 1, Sourceb, v30);
          Str = nullptr;
          if ( (int)Ptrb <= (int)strlen(v4) )
            *a4 = nullptr;
          else
            *a4 = &v6[v31 + 1 + strlen(v4)];
        }
      }
    }
LABEL_35:
    free(v9);
    if ( v11 != nullptr )
      free(v11);
    if ( String != nullptr )
      free(String);
    if ( Str != nullptr )
      free(Str);
  }
  return v4;
}
