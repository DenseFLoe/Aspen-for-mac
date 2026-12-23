int __cdecl sub_100B2964(FILE **a1, void *Src, int a3, int *a4)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v8; // [esp-10h] [ebp-14h]

  if ( a1 == nullptr || *a1 == nullptr || Src == nullptr )
    return 3501;
  if ( a3 != 0 )
    v8 = 0;
  else
    v8 = *a4;
  v4 = _fileno(*a1);
  if ( _lseek(v4, v8, 0) < 0 )
    return 3504;
  v5 = sub_100B3720(*a1, Src, (int)(a1 + 4), 16, a3);
  v6 = _fileno(*a1);
  *a4 = _tell(v6);
  if ( a3 != 0 )
    memmove(a1 + 8, Src, 8u);
  return v5;
}
