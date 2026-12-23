int __cdecl sub_100219F6(char *hMutex, int a2, char *Str, int *a4)
{
  const CHAR *v4; // esi
  int v5; // edi
  void *v6; // ebx
  int v7; // esi

  v4 = hMutex;
  if ( hMutex == nullptr )
    return 901;
  v5 = (int)a4;
  if ( a4 == nullptr || a2 < 0 || Str != nullptr && *a4 < 0 )
    return 901;
  if ( sub_10021CD5(hMutex) == 0 )
    return 923;
  v6 = dword_104FE3EC;
  if ( sub_10021D7F(v4, (int)&hMutex) != 0 )
    return 938;
  v7 = sub_10021E31(v6, 32);
  if ( v7 == 0 )
  {
    v7 = sub_1005C3F3(a2, Str, v5);
    sub_1005BB98();
  }
  sub_1000162C(hMutex);
  return v7;
}
