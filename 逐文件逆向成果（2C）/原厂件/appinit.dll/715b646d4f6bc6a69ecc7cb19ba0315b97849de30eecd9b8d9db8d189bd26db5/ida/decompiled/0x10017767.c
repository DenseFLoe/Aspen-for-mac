int __cdecl sub_10017767(char *Str)
{
  char *v1; // esi
  signed int v3; // ebp
  int v4; // ebx
  int v5; // ecx
  int v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  unsigned int Stra; // [esp+8h] [ebp+4h]

  v1 = Str;
  if ( Str == nullptr )
    return 0;
  v3 = strlen(Str);
  v4 = 0;
  v5 = 17;
  if ( v3 > 0 )
  {
    v6 = 1 - (_DWORD)Str;
    do
    {
      v7 = v5 * (int)&v1[v6] % 0xFFFFFu;
      if ( v7 == 0 )
        v7 = 3;
      Stra = v7;
      v8 = sub_10022D07(*v1);
      v5 = Stra;
      v4 += Stra * v8;
      ++v1;
      --v3;
    }
    while ( v3 != 0 );
  }
  return v4;
}
