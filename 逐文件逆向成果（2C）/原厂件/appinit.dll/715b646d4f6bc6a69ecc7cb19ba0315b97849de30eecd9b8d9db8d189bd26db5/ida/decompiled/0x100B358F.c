int __cdecl sub_100B358F(int a1, void *Buf1, void *Src, size_t Size)
{
  BOOL v4; // ebp
  int v5; // eax
  int v6; // ebx
  void *v7; // eax
  void *v8; // esi

  v4 = false;
  v5 = sub_100B3B9A(a1);
  v6 = v5;
  if ( Buf1 == nullptr || v5 < 0 )
    return 3501;
  v7 = sub_10014645(v5 + 2);
  v8 = v7;
  if ( v7 == nullptr )
    return 3509;
  if ( sub_100B3161(a1, (int)Buf1, Src, Size, v7, v6) == 0 )
    v4 = sub_100B312A(Buf1, v8, 8);
  free(v8);
  return v4;
}
