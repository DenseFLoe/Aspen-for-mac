_BYTE *__cdecl sub_10152AD0(const char *a1)
{
  const char *v1; // esi
  _BYTE *v3; // eax
  _BYTE *v4; // edx
  int v5; // ecx
  char v6; // al

  v1 = a1;
  if ( a1 == nullptr )
    return nullptr;
  v3 = sub_100F45E0(strlen(a1) + 1);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = v3 - a1;
    do
    {
      v6 = *v1;
      v1[v5] = *v1;
      ++v1;
    }
    while ( v6 != 0 );
  }
  return v4;
}
