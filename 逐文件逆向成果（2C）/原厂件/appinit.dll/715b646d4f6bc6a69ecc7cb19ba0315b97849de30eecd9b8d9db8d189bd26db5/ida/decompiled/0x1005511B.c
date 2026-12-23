int __cdecl sub_1005511B(int a1, _BYTE *a2, int a3, int a4)
{
  int v4; // esi
  _BYTE *v5; // edi

  v4 = a3;
  if ( a3 > 0 )
  {
    v5 = a2;
    do
    {
      sub_10055154((char)v5[a1 - (_DWORD)a2], &a3, a4);
      *v5++ = a3;
      --v4;
    }
    while ( v4 != 0 );
  }
  return 0;
}
