const char *sub_1023C460()
{
  const char *result; // eax
  OLECHAR *v1; // esi
  const char *v2; // eax
  char *v3; // edi
  OLECHAR *v4; // ecx
  __int16 v5; // ax
  int v6; // eax
  OLECHAR *v7; // ecx
  int v8; // ebx
  __int16 v9; // ax
  char *v10; // ecx
  __int16 v11; // ax

  result = sub_1023AB30("^lwhjo-M~{`xh@_-oibd;Z`u>;D]{tnlh~fi");
  v1 = (OLECHAR *)result;
  if ( result != nullptr )
  {
    v2 = sub_1023AB30("Ilmdj~DM");
    v3 = (char *)v2;
    if ( v2 != nullptr )
    {
      v6 = sub_1023CCA0(v1, (int)v2);
      v7 = v1;
      v8 = v6;
      do
        v9 = *v7++;
      while ( v9 != 0 );
      memset(v1, 0, 2 * (v7 - (v1 + 1)));
      free(v1);
      v10 = v3;
      do
      {
        v11 = *(_WORD *)v10;
        v10 += 2;
      }
      while ( v11 != 0 );
      memset(v3, 0, 2 * ((v10 - (v3 + 2)) >> 1));
      free(v3);
      return (const char *)v8;
    }
    else
    {
      v4 = v1;
      do
        v5 = *v4++;
      while ( v5 != 0 );
      memset(v1, 0, 2 * (v4 - (v1 + 1)));
      free(v1);
      return nullptr;
    }
  }
  return result;
}
