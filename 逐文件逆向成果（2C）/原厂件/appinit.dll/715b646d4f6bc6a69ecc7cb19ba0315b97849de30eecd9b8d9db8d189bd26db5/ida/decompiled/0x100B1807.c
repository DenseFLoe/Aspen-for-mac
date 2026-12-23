int __cdecl sub_100B1807(_BYTE *a1, char *a2, int *a3)
{
  int v3; // esi
  int v4; // edi
  _BYTE *v5; // edx
  int v6; // ecx
  char v7; // al
  unsigned int v8; // eax
  int v10; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+14h] [ebp-8h] BYREF
  _BYTE *v12; // [esp+18h] [ebp-4h]

  v3 = 0;
  v4 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr || *a3 == 0 || sub_1006785E(a2, *a3) != 0 )
    return -2;
  v5 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      v6 = *a3;
      if ( v3 >= *a3 - 1 )
        break;
      v12 = &v5[v4];
      v7 = v5[v4];
      if ( v7 < 0 )
      {
        if ( (v7 & 0x40) != 0 )
        {
          v11 = 0;
          v10 = v6 - v3 - 1;
          if ( sub_100B190E(v12, &a2[v3], &v10, &v11) == 0 )
          {
            v3 += v10;
            v4 += v11;
            v5 = a1;
            continue;
          }
          goto LABEL_13;
        }
        v8 = (v7 & 0x7F) - 1;
        v11 = v8;
        if ( v8 <= 0x3E )
        {
          strncpy(&a2[v3], (&off_1040A7E8)[v8], v6 - v3 - 1);
          v3 += strlen((&off_1040A7E8)[v11]);
LABEL_13:
          v5 = a1;
        }
      }
      else
      {
        a2[v3++] = v7;
      }
      ++v4;
    }
    while ( v5[v4] != 0 );
  }
  a2[*a3 - 1] = 0;
  if ( v3 <= *a3 )
    *a3 = v3;
  return 0;
}
