int __cdecl sub_10141BB0(_BYTE *a1, int a2, int a3)
{
  int v3; // esi
  unsigned __int8 v4; // dl
  _BYTE *v5; // eax
  char v6; // cl

  v3 = a3;
  v4 = 0;
  if ( a3 != 0 )
  {
    v5 = a1;
    do
    {
      v6 = *v5 ^ v5[a2 - (_DWORD)a1];
      ++v5;
      v4 |= v6;
      --v3;
    }
    while ( v3 != 0 );
  }
  return v4;
}
