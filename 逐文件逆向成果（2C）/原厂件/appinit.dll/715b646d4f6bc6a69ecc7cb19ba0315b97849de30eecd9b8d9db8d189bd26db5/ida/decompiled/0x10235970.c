char __cdecl sub_10235970(_DWORD *a1)
{
  void *v1; // eax

  a1[1] = 0;
  v1 = malloc(0x20u);
  *a1 = v1;
  if ( v1 == nullptr )
    return 0;
  a1[2] = 8;
  a1[3] = 256;
  return 1;
}
