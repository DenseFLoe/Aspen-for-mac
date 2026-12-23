const char *__usercall sub_1023CFD0@<eax>(int a1@<ebx>, const char *a2, const char *a3)
{
  const char *result; // eax
  OLECHAR *v4; // esi
  const char *v5; // eax
  char *v6; // edi
  OLECHAR *v7; // ecx
  __int16 v8; // ax
  __int16 *v9; // ebx
  OLECHAR *v10; // eax
  __int16 v11; // cx
  char *v12; // ecx
  __int16 v13; // ax

  result = sub_1023AB30(a2);
  v4 = (OLECHAR *)result;
  if ( result != nullptr )
  {
    v5 = sub_1023AB30(a3);
    v6 = (char *)v5;
    if ( v5 != nullptr )
    {
      v9 = sub_1023C9C0(a1, v4, (int)v5);
      v10 = v4;
      do
        v11 = *v10++;
      while ( v11 != 0 );
      memset(v4, 0, 2 * (v10 - (v4 + 1)));
      free(v4);
      v12 = v6;
      do
      {
        v13 = *(_WORD *)v12;
        v12 += 2;
      }
      while ( v13 != 0 );
      memset(v6, 0, 2 * ((v12 - (v6 + 2)) >> 1));
      free(v6);
      return (const char *)v9;
    }
    else
    {
      v7 = v4;
      do
        v8 = *v7++;
      while ( v8 != 0 );
      memset(v4, 0, 2 * (v7 - (v4 + 1)));
      free(v4);
      return nullptr;
    }
  }
  return result;
}
