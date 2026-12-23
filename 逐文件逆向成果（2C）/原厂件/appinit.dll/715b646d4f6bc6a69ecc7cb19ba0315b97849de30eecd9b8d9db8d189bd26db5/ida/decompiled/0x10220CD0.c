char __cdecl sub_10220CD0(char a1, _DWORD *a2, _DWORD *a3, int a4, int *a5)
{
  int v6; // [esp+0h] [ebp-60h]
  _DWORD *i; // [esp+4Ch] [ebp-14h]
  char v8; // [esp+53h] [ebp-Dh]

  v8 = 0;
  if ( a3 - a2 != 0 )
  {
    for ( i = a2; i != a3; ++i )
    {
      if ( *(char *)(*i + 120) == a1 )
        sub_102203F0(a5, i);
    }
    v8 = 1;
  }
  sub_102230F0(v6);
  return v8;
}
