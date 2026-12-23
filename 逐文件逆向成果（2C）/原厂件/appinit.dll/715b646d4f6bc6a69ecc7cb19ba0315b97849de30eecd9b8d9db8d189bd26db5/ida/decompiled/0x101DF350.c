int __cdecl sub_101DF350(_BYTE *a1, char *a2, int a3)
{
  int v3; // esi
  __int16 v4; // bx
  int v7; // eax
  char v8; // [esp+14h] [ebp+Ch]

  v3 = a3;
  v4 = 0;
  if ( a3 > 4 )
    return 0;
  if ( a3 != 0 )
  {
    while ( 1 )
    {
      v8 = *a2;
      --v3;
      ++a2;
      v7 = sub_10152C20(v8);
      if ( v7 < 0 )
        return 0;
      v4 = (char)v7 | (unsigned __int16)(16 * v4);
      if ( v3 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    a1[1] = v4;
    *a1 = HIBYTE(v4);
    return 1;
  }
}
