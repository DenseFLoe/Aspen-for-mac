int __stdcall sub_100B8380(int a1)
{
  int v1; // eax
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // dx
  __int16 v4; // di
  int i; // ebp
  unsigned __int16 v6; // cx
  bool v7; // zf
  int result; // eax
  int *v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  v1 = a1;
  if ( a1 == 0 )
  {
    v1 = ((int (*)(void))loc_100F36B0)();
    if ( v1 == 0 )
      v1 = 218575417;
  }
  v2 = 18959 * (v1 + 1);
  a1 = 0;
  v3 = 12113 * (HIWORD(v1) + 1);
  v9 = &a1;
  v10 = 2;
  do
  {
    v4 = *(_WORD *)v9;
    for ( i = 8; i != 0; --i )
    {
      v3 = (v3 >> 1) | (((unsigned __int16)(32 * v3) ^ (v3 ^ (unsigned __int16)(4 * (v3 ^ (2 * v3)))) & 0xFFE0) << 10);
      if ( (v3 & 1) != 0 )
      {
        LOBYTE(v6) = v2;
      }
      else
      {
        v6 = (v2 >> 1) | (4 * ((v2 << 13) ^ (v2 ^ (v2 >> 1) ^ (4 * v2)) & 0xE000));
        v2 = v6;
      }
      v4 = ((v3 & 1) == 0) | (unsigned __int16)(2 * (((v3 & 1) == 0) ^ v6 & 1)) | (4 * v4);
    }
    *(_WORD *)v9 = v4;
    v7 = v10-- == 1;
    v9 = (int *)((char *)v9 + 2);
  }
  while ( !v7 );
  result = HIWORD(a1) | ((unsigned __int16)a1 << 16);
  if ( result == 0 )
    return -483;
  return result;
}
