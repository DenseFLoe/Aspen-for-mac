void *__cdecl sub_10253E60(const unsigned __int16 *a1)
{
  int v1; // eax
  int v2; // esi
  unsigned int v3; // edi
  void *v4; // edx
  unsigned int v5; // ebx
  wchar_t *v6; // eax
  const unsigned __int16 *v7; // esi
  unsigned int v8; // kr00_4
  char *v9; // eax
  char *v10; // ecx
  unsigned __int16 v11; // ax
  _WORD *v12; // ecx
  void *v14; // esi
  _DWORD v15[5]; // [esp+Ch] [ebp-34h]
  wchar_t Str[6]; // [esp+20h] [ebp-20h] BYREF
  void *Block; // [esp+2Ch] [ebp-14h]
  unsigned int v18; // [esp+30h] [ebp-10h]
  unsigned int v19; // [esp+34h] [ebp-Ch]
  int v20; // [esp+38h] [ebp-8h]
  void *v21; // [esp+3Ch] [ebp-4h]

  if ( a1 == nullptr )
    return nullptr;
  v1 = wcscmp(a1, word_103CAAF4);
  if ( v1 != 0 )
    v1 = v1 < 0 ? -1 : 1;
  if ( v1 == 0 )
    return nullptr;
  wcscpy(Str, L"<>&\"'");
  v2 = 0;
  v15[0] = L"&lt;";
  v15[1] = L"&gt;";
  v15[2] = L"&amp;";
  v15[3] = L"&quot;";
  v15[4] = L"&apos;";
  v20 = 0;
  v3 = wcslen(a1);
  v18 = v3;
  v4 = calloc(v3 + 1, 2u);
  v21 = v4;
  if ( v4 != nullptr )
  {
    v5 = 0;
    if ( v3 != 0 )
    {
      do
      {
        v6 = wcschr(Str, a1[v5]);
        if ( v6 != nullptr )
        {
          v7 = (const unsigned __int16 *)v15[v6 - Str];
          v8 = wcslen(v7);
          v19 = v8 - 1;
          if ( v8 - 1 <= 1 )
          {
            v4 = v21;
            v2 = v20;
          }
          else
          {
            v3 += v8 - 1;
            Block = v21;
            v9 = (char *)realloc(v21, 2 * v3 + 2);
            v4 = v9;
            v21 = v9;
            if ( v9 == nullptr )
            {
              v14 = Block;
              if ( Block != nullptr )
              {
                memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
                free(v14);
              }
              return nullptr;
            }
            v10 = &v9[2 * (v5 + v20) - (_DWORD)v7];
            do
            {
              v11 = *v7++;
              *(const unsigned __int16 *)((char *)v7 + (_DWORD)v10 - 2) = v11;
            }
            while ( v11 != 0 );
            v2 = v19 + v20;
            v20 += v19;
          }
        }
        else
        {
          v4 = v21;
          v12 = (char *)v21 + 2 * v5 + 2 * v2;
          *v12 = a1[v5];
          v12[1] = 0;
        }
        ++v5;
      }
      while ( v5 < v18 );
    }
  }
  return v4;
}
