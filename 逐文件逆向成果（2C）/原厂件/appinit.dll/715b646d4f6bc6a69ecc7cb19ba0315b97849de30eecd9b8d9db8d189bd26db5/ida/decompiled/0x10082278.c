int __cdecl sub_10082278(int *a1, char *Str2)
{
  int *v2; // esi
  int v4; // edi
  const char *v5; // eax

  sub_100149D8(2, off_10408B7C[0], 437, "Entered");
  v2 = a1;
  if ( a1 == nullptr )
    return 2501;
  v4 = 2504;
  while ( !sub_100224D0(*v2) )
  {
    v5 = (const char *)sub_10022532(*v2);
    if ( v5 != nullptr && strcmp(v5, Str2) == 0 )
    {
      v4 = 0;
      *v2 = *(_DWORD *)(*v2 + 4);
      return v4;
    }
    v2 = (int *)(*v2 + 4);
  }
  return v4;
}
