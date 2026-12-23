int __cdecl sub_100806A5(int *a1, char *Str2, _DWORD *a3, const char **a4)
{
  int v4; // ebx
  const char *v5; // eax
  const char *v6; // ebp
  int v8; // [esp+8h] [ebp-4h]

  v8 = 0;
  sub_100149D8(2, off_10408B88[0], 644, "Entered");
  if ( a1 == nullptr || a3 == nullptr || a4 == nullptr )
    return 2501;
  *a4 = nullptr;
  *a3 = -1;
  v4 = *a1;
  if ( sub_100224D0(*a1) )
    return 2504;
  while ( 1 )
  {
    v5 = (const char *)sub_10022532(v4);
    v6 = v5;
    if ( v5 != nullptr && strcmp(v5, Str2) == 0 )
      break;
    ++v8;
    v4 = sub_100225FE(v4);
    if ( sub_100224D0(v4) )
      return 2504;
  }
  *a4 = v6;
  *a3 = v8;
  return 0;
}
