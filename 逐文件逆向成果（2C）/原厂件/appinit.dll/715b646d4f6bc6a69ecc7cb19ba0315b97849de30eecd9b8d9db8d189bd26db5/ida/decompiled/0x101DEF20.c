int __cdecl sub_101DEF20(void *a1, char *Str)
{
  if ( strchr(Str, 58) != nullptr )
    return sub_101DF220(a1, Str) != 0 ? 0x10 : 0;
  else
    return sub_101DF100((int)a1, Str) != 0 ? 4 : 0;
}
