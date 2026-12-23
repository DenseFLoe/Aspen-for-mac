int __cdecl sub_1016D510(_DWORD *a1, int **a2)
{
  _DWORD *v2; // esi
  int v4; // eax
  int (__cdecl *v5)(_DWORD *, int **); // eax

  v2 = sub_100F5BA0();
  if ( v2 == nullptr )
  {
    sub_100F7360(11, 148, 65, (int)"crypto\\x509\\x_pubkey.c", 109);
    return -1;
  }
  v4 = sub_10142F80(**a2);
  if ( sub_100F5D40((int)v2, v4) != 0 )
  {
    v5 = *(int (__cdecl **)(_DWORD *, int **))(v2[3] + 20);
    if ( v5 != nullptr )
    {
      if ( v5(v2, a2) != 0 )
      {
        *a1 = v2;
        return 1;
      }
      sub_100F7360(11, 148, 125, (int)"crypto\\x509\\x_pubkey.c", 125);
    }
    else
    {
      sub_100F7360(11, 148, 124, (int)"crypto\\x509\\x_pubkey.c", 129);
    }
  }
  else
  {
    sub_100F7360(11, 148, 111, (int)"crypto\\x509\\x_pubkey.c", 114);
  }
  sub_100F59D0(v2);
  return 0;
}
