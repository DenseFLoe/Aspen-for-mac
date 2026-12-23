int __cdecl sub_10157640(_DWORD **a1, char *a2)
{
  _DWORD *v2; // esi
  bool v4; // zf
  char *v5; // eax
  BOOL v6; // ebx

  v2 = *a1;
  if ( *a1 == nullptr )
    return -1;
  v4 = (sub_10153680(v2) & 7) == 0;
  v5 = a2;
  v6 = v4;
  if ( a2 != nullptr )
  {
    if ( v4 )
    {
      *a2 = 0;
      v5 = a2 + 1;
    }
    sub_10153190((int)v2, v5);
  }
  return v6 + (sub_10153680(v2) + 7) / 8;
}
