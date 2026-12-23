int __cdecl sub_101511E0(char *a1, unsigned int *a2)
{
  char *v2; // ebx
  char v3; // al
  unsigned int v4; // ebp
  unsigned int v5; // ecx
  int v6; // edx
  unsigned int v9; // [esp+14h] [ebp+4h]
  unsigned __int64 v10; // 0:esi.4,4:edi.4

  v2 = a1;
  v3 = *a1;
  v4 = 0;
  v5 = 0;
  if ( *a1 != 0 )
  {
    v9 = 0;
    while ( v3 >= 48 )
    {
      if ( v3 > 57 )
        break;
      v6 = v3 - 48;
      v10 = (unsigned int)v6 + 10 * __PAIR64__(v4, v5);
      if ( v10 < (unsigned int)v6 || (v10 - (unsigned int)v6) / 0xA != __PAIR64__(v4, v9) )
        break;
      v3 = *++v2;
      v5 = v10;
      v9 = v10;
      v4 = HIDWORD(v10);
      if ( v3 == 0 )
        goto LABEL_8;
    }
    return 0;
  }
  else
  {
LABEL_8:
    a2[1] = v4;
    *a2 = v5;
    return 1;
  }
}
