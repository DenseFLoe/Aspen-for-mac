int __cdecl sub_10151300(void **a1, size_t *a2, void *Src, int Size)
{
  void *v5; // eax

  if ( Src == nullptr )
    return 1;
  if ( Size < 0 )
    return 0;
  if ( *a1 != nullptr )
    sub_100F46D0(*a1, *a2);
  if ( Size <= 0 )
    v5 = sub_100F45E0(1);
  else
    v5 = (void *)sub_10152A70(Src, Size, (int)"crypto\\kdf\\scrypt.c", 103);
  *a1 = v5;
  if ( v5 != nullptr )
  {
    *a2 = Size;
    return 1;
  }
  else
  {
    sub_100F7360(52, 107, 65, (int)"crypto\\kdf\\scrypt.c", 108);
    return 0;
  }
}
