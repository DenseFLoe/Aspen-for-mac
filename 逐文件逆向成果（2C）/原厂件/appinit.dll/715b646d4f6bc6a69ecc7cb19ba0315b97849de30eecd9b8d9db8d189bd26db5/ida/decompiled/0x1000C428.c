int __cdecl sub_1000C428(char *Str2, char *Source)
{
  int v2; // ebx
  int v3; // edi
  const char *v4; // esi
  const char *v5; // eax
  bool v6; // zf
  int result; // eax
  const char *v8; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v3 = 0;
  v4 = (const char *)sub_1000D77E();
  v5 = (const char *)sub_1000DC16();
  v8 = v5;
  if ( v4 == nullptr || Str2 != nullptr && (v6 = strcmp(v4, Str2) == 0, v5 = v8, v6) )
    v2 = 1;
  if ( v5 == nullptr || Source != nullptr && strcmp(v5, Source) == 0 )
    v3 = 1;
  if ( sub_1000D290() != 0 && v2 != 0 && v3 != 0 )
    return 0;
  result = sub_1000C5F7();
  if ( result != 11 )
  {
    if ( result != 0 )
      return sub_10012447(Str2, Source, 0);
    else
      return sub_1000D354("no-net");
  }
  return result;
}
