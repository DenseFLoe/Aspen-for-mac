int __cdecl sub_1004968C(_DWORD *a1, char *Source, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  _DWORD *v9; // ebx
  _DWORD *v10; // edi
  char *v11; // eax
  char *v12; // esi
  char *v14; // ebp
  bool i; // zf
  const char *v16; // eax

  v9 = a1;
  v10 = (_DWORD *)*a1;
  a1 = (_DWORD *)*a1;
  v11 = (char *)sub_10014645(0x3Cu);
  v12 = v11;
  if ( v11 != nullptr )
  {
    v14 = Source;
    strcpy(v11, Source);
    *((_DWORD *)v12 + 8) = a3;
    *((_DWORD *)v12 + 9) = a4;
    *((_DWORD *)v12 + 10) = a7;
    *((_DWORD *)v12 + 11) = a5;
    *((_DWORD *)v12 + 12) = a6;
    *((_DWORD *)v12 + 13) = a8;
    *((_DWORD *)v12 + 14) = a9;
    if ( !sub_100224D0((int)a1) )
    {
      for ( i = *v14 == 0; !i; i = v10 == nullptr )
      {
        v16 = (const char *)sub_10022532((int)v10);
        if ( strcmp(v16, v14) == 0 )
        {
          free(v12);
          return 2;
        }
        v10 = (_DWORD *)sub_100225FE((int)v10);
      }
    }
    sub_10022554(&a1, (int)v12);
    *v9 = a1;
    return sub_1000D091() == 18;
  }
  else
  {
    sub_100149D8(4, off_10405D48[0], 4575, (const char *)0x12);
    return 1;
  }
}
