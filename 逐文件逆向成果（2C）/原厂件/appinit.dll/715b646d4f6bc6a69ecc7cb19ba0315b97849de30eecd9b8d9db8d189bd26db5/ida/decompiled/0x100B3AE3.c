int __cdecl sub_100B3AE3(void *a1, int a2, int a3, void *a4)
{
  int v4; // ebx
  int v6; // eax

  if ( a1 == nullptr || a4 == nullptr )
    return 3501;
  memset(a4, 0, 0x100u);
  v4 = sub_100B3F53(a1, 1, a2, (int)a4);
  if ( v4 == 3507 )
    return 3507;
  v6 = sub_100B3F53(a1, 0, a3, (int)a4);
  if ( v6 == 3507 )
    return 3507;
  if ( v4 == 3531 && v6 == 3531 )
    return 3531;
  return 0;
}
