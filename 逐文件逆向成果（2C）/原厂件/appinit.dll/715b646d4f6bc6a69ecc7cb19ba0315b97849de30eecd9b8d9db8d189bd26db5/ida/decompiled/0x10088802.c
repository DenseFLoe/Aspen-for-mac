int __cdecl sub_10088802(unsigned int *a1, int a2, _BYTE *a3, int a4, int a5, int a6, int a7)
{
  int v7; // edi
  int v8; // ebx
  _BYTE *v9; // esi
  int v11; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v7 = a6 % 159;
  v8 = a6 / 159;
  if ( a4 > 0 )
  {
    v9 = a3;
    do
    {
      v11 = (char)v9[a2 - (_DWORD)a3];
      sub_100884F2(a1, v8, &a6, a5, a7);
      if ( v7 >= 159 )
      {
        v7 = 0;
        ++v8;
      }
      sub_100887AD((int)a1, v11, &v12, a6, a7);
      ++v7;
      *v9++ = v12;
      --a4;
    }
    while ( a4 != 0 );
  }
  return 0;
}
