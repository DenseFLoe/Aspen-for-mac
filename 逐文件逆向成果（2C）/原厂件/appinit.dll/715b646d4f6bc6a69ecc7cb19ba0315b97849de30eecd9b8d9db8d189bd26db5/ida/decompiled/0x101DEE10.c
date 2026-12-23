char *__cdecl sub_101DEE10(char *Str)
{
  void *v1; // ebx
  char *result; // eax
  char *v3; // edi
  const char *v4; // eax
  char *v5; // esi
  char *v6; // edi
  char *v7; // edi
  unsigned int v8; // ebp
  int v9; // edi
  char Src[32]; // [esp+Ch] [ebp-20h] BYREF

  v1 = nullptr;
  result = strchr(Str, 47);
  v3 = result;
  if ( result != nullptr )
  {
    v4 = sub_10152AD0(Str);
    v5 = (char *)v4;
    if ( v4 == nullptr )
      return nullptr;
    v6 = &v3[v4 - Str];
    *v6 = 0;
    v7 = v6 + 1;
    if ( strchr(v4, 58) != nullptr )
    {
      if ( sub_101DF220(Src, v5) != 0 )
      {
        v8 = 16;
LABEL_8:
        v9 = sub_101DEF20((int)&Src[v8], v7);
        sub_100F4610(v5);
        v5 = nullptr;
        if ( v9 != 0 && v8 == v9 )
        {
          v1 = (void *)sub_10157290();
          if ( v1 != nullptr && sub_1017D290((int)v1, Src, v9 + v8) != 0 )
            return (char *)v1;
        }
      }
    }
    else if ( sub_101DF100((int)Src, v5) != 0 )
    {
      v8 = 4;
      goto LABEL_8;
    }
    sub_100F4610(v5);
    sub_10157180(v1);
    return nullptr;
  }
  return result;
}
