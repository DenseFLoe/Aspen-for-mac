int __cdecl sub_101AA300(_DWORD *a1, size_t *a2)
{
  unsigned int v2; // ecx
  int v3; // ecx
  int result; // eax
  void *v5; // [esp-10h] [ebp-24h]
  size_t v6; // [esp-Ch] [ebp-20h]
  int *v7; // [esp+0h] [ebp-14h] BYREF
  int v8; // [esp+4h] [ebp-10h] BYREF
  int v9; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h]

  v7 = &v8;
  if ( a2 == nullptr )
    return -1;
  v2 = a2[1];
  if ( v2 > 0x1E )
    return -1;
  v3 = byte_103AFB94[v2];
  if ( v3 == -1 )
    return -1;
  v6 = *a2;
  v9 = 0;
  v5 = (void *)a2[2];
  v8 = 0;
  v10 = 0;
  result = sub_101DD970(&v7, v5, v6, v3 | 0x1000, 0x2000);
  if ( result >= 0 )
  {
    *a1 = v9;
    return v8;
  }
  return result;
}
