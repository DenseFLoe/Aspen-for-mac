void __cdecl sub_1023EDD0(_DWORD *a1)
{
  unsigned int i; // esi
  void **v2; // ebx
  char *v3; // eax
  __int16 v4; // cx

  if ( a1 != nullptr )
  {
    for ( i = 0; i < a1[1]; ++i )
    {
      v2 = *(void ***)(*a1 + 4 * i);
      if ( *v2 != nullptr )
      {
        v3 = (char *)*v2;
        do
        {
          v4 = *(_WORD *)v3;
          v3 += 2;
        }
        while ( v4 != 0 );
        memset(*v2, 0, 2 * ((v3 - ((_BYTE *)*v2 + 2)) >> 1));
        free(*v2);
        *v2 = nullptr;
      }
    }
    sub_10235710((int)a1, 1);
  }
}
