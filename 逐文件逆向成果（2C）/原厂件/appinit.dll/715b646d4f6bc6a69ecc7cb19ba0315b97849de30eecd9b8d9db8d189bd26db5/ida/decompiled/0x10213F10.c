char __cdecl sub_10213F10(int a1)
{
  FILE *Stream; // [esp+10h] [ebp-14h]
  const char *v3; // [esp+14h] [ebp-10h]
  char v4; // [esp+23h] [ebp-1h]

  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) != 0 )
  {
    v3 = (const char *)a1;
    if ( *(_DWORD *)(a1 + 20) >= 0x10u )
      v3 = *(const char **)a1;
    Stream = fopen(v3, "r");
    if ( Stream != nullptr )
    {
      fclose(Stream);
      return 1;
    }
  }
  return v4;
}
