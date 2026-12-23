void *__cdecl sub_101DED90(char *Str)
{
  signed int v1; // edi
  void *v2; // esi
  char Src[16]; // [esp+8h] [ebp-10h] BYREF

  if ( strchr(Str, 58) != nullptr )
  {
    if ( sub_101DF220(Src, Str) != 0 )
    {
      v1 = 16;
      goto LABEL_6;
    }
    return nullptr;
  }
  if ( sub_101DF100((int)Src, Str) == 0 )
    return nullptr;
  v1 = 4;
LABEL_6:
  v2 = (void *)sub_10157290();
  if ( v2 == nullptr )
    return nullptr;
  if ( sub_1017D290((int)v2, Src, v1) == 0 )
  {
    sub_10157180(v2);
    return nullptr;
  }
  return v2;
}
