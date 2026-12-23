int __cdecl sub_1008411C(char *a1, char *Destination, int a3, _DWORD *a4)
{
  char *v5; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a1 == nullptr )
    return -2;
  if ( Destination == nullptr )
    return -2;
  if ( a3 < 1 )
    return -2;
  sub_10002B8C(a1);
  sub_100154FC(a1);
  if ( sub_10067A3F(a1, &v6, &v7) != 0 || v6 < 0 )
    return -2;
  if ( v6 <= 9 )
  {
    v5 = (char *)sub_100841CB(&a1[v7]);
    if ( v5 == nullptr )
      return -2;
    strncpy(Destination, v5, a3 - 1);
    Destination[a3 - 1] = 0;
    free(v5);
  }
  else if ( v6 > 20 || sub_100824E5(&a1[v7], Destination, a3) != 0 )
  {
    return -2;
  }
  if ( a4 != nullptr )
    *a4 = v6;
  return 0;
}
