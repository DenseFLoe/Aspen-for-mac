int __cdecl sub_10010C3C(char *Source, char *a2, char *Str, const void *a4)
{
  const char *v4; // ebx
  void *v5; // eax
  void *v6; // edi
  int v8; // esi
  BOOL v9; // ebx
  int v10; // ebp
  char *v11; // esi
  const char *v12; // eax
  size_t v13; // eax
  size_t v14; // eax
  int v15; // eax
  char *v16; // eax
  char *v17; // eax
  int v18; // ebx
  char *Src; // [esp+Ch] [ebp-4h]
  char *Stra; // [esp+1Ch] [ebp+Ch]
  char *Strb; // [esp+1Ch] [ebp+Ch]

  v4 = Default;
  if ( Str != nullptr )
    v4 = Str;
  Src = (char *)v4;
  if ( Source != nullptr && *Source != 0 )
  {
    v5 = (void *)sub_10014645(0x1901u);
    v6 = v5;
    if ( v5 == nullptr )
      return -939519993;
    memset(v5, 0, 0x1901u);
    if ( sub_100144F0((char *)v6, Source, 0x1900u) != 0 )
    {
      v8 = 11;
LABEL_12:
      free(v6);
      return v8;
    }
    sub_100149D8(2, off_103ECE74[0], 892, "( %s, %s, %p )", (const char *)v6, v4, a4);
    v9 = sub_1000CAA7() == 0;
    v10 = 0;
    v11 = nullptr;
    v12 = (const char *)sub_1000D290();
    Stra = (char *)v12;
    if ( v12 != nullptr )
    {
      v13 = strlen(v12);
      v11 = (char *)sub_10014645(v13 + 1);
      if ( v11 != nullptr )
      {
        v14 = strlen(Stra);
        strncpy(v11, Stra, v14);
        v11[strlen(Stra)] = 0;
        goto LABEL_14;
      }
      v8 = -939519993;
      goto LABEL_12;
    }
    while ( 1 )
    {
LABEL_14:
      if ( !v9 || v10 == 1 )
        v15 = sub_1000C428(nullptr, nullptr);
      else
        v15 = sub_1000D354("no-net");
      Strb = (char *)v15;
      if ( v15 != 0 )
        goto LABEL_36;
      v16 = (char *)sub_1000D290();
      if ( v16 == nullptr )
      {
        free(v6);
        if ( v11 != nullptr )
          free(v11);
        return 4;
      }
      Strb = (char *)sub_10010741((char *)v6, a2, Src, (int)a4, v16);
      if ( sub_1000DBE1() == 1038 )
        sub_100149D8(2, off_103ECE74[0], 968, "Return code from mid function call: %ld", Strb);
      v17 = Strb;
      if ( Strb == nullptr )
        break;
      if ( v9 )
      {
        if ( v10 == 0 )
        {
          sub_1000D354(v11);
          v17 = Strb;
        }
        if ( ++v10 < 2 )
          continue;
      }
      if ( v17 == (char *)54 )
      {
        sub_100149D8(2, off_103ECE74[0], 1001, "Leaving , no errors, New feature is followed to leader server");
        if ( !v9 || v10 != 0 || (v18 = sub_1000D354(v11)) == 0 )
        {
          free(v6);
          if ( v11 != nullptr )
            free(v11);
          return 54;
        }
        goto LABEL_42;
      }
      if ( v9 )
        sub_1000D354(v11);
LABEL_36:
      free(v6);
      if ( v11 != nullptr )
        free(v11);
      return (int)Strb;
    }
    sub_100149D8(2, off_103ECE74[0], 984, "Leaving , no errors. New feature added to license server");
    if ( v9 && v10 == 0 )
    {
      v18 = sub_1000D354(v11);
      if ( v18 != 0 )
      {
LABEL_42:
        free(v6);
        if ( v11 != nullptr )
          free(v11);
        return v18;
      }
    }
    free(v6);
    if ( v11 != nullptr )
      free(v11);
    return 0;
  }
  else
  {
    return 11;
  }
}
