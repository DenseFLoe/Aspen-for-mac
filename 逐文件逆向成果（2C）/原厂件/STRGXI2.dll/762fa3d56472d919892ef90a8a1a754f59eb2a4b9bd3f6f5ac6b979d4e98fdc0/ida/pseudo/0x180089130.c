__int64 __fastcall sub_180089130(char *a1)
{
  int v2; // r11d
  int v3; // ebx
  unsigned __int8 *v4; // rcx
  __int64 v5; // r10
  char *v6; // r8
  unsigned __int8 v7; // dl
  int v8; // eax
  __int64 v9; // rax
  char *v10; // r8
  int v11; // ecx
  int v12; // edx

  v2 = 0;
  v3 = 256;
  do
  {
    v4 = (unsigned __int8 *)a1;
    v5 = (v3 + v2) / 2;
    v6 = (char *)((&off_1803E3C00)[2 * v5] - a1);
    while ( 1 )
    {
      v7 = *v4;
      if ( *v4 != v6[(_QWORD)v4] )
        break;
      ++v4;
      if ( v7 == 0 )
      {
        v8 = 0;
        goto LABEL_7;
      }
    }
    v8 = v7 < (unsigned int)v6[(_QWORD)v4] ? -1 : 1;
LABEL_7:
    if ( v8 == 0 )
    {
      v9 = 2 * v5;
      return LODWORD((&off_1803E3C00)[v9 + 1]);
    }
    if ( v8 >= 0 )
      v2 = (v3 + v2) / 2;
    else
      v3 = (v3 + v2) / 2;
  }
  while ( v3 - v2 > 1 );
  v9 = 2LL * v2;
  if ( strcmp(a1, (&off_1803E3C00)[2 * v2]) != 0 )
  {
    v9 = 2LL * v3;
    v10 = (char *)((&off_1803E3C00)[2 * v3] - a1);
    do
    {
      v11 = (unsigned __int8)v10[(_QWORD)a1];
      v12 = (unsigned __int8)*a1 - v11;
      if ( v12 != 0 )
        break;
      ++a1;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
      return 0xFFFFFFFFLL;
  }
  return LODWORD((&off_1803E3C00)[v9 + 1]);
}
