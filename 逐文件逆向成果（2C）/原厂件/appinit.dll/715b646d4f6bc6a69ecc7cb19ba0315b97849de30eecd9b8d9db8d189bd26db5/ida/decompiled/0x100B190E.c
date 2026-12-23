int __cdecl sub_100B190E(char *a1, int a2, int *a3, _DWORD *a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  char v12; // al
  int v14; // [esp-4h] [ebp-14h]

  if ( a1 != nullptr && a3 != nullptr && a4 != nullptr )
  {
    v4 = 3;
    v5 = (*a1 >> 4) & 3;
    v6 = 0;
    if ( v5 == 0 )
      goto LABEL_10;
    v7 = v5 - 1;
    if ( v7 == 0 )
    {
      v14 = 5;
      goto LABEL_9;
    }
    if ( v7 == 2 )
    {
      v14 = 11;
LABEL_9:
      v4 = v14;
LABEL_10:
      v8 = a2;
      v9 = 1 - a2;
      do
      {
        if ( v6 < *a3 )
        {
          v10 = (v6 + v8 + v9) / 2;
          if ( v6 % 2 != 0 )
            v11 = (unsigned __int8)a1[v10] >> 4;
          else
            v11 = a1[v10] & 0xF;
          v12 = sub_100B19C8(v11);
          v8 = a2;
          *(_BYTE *)(v6 + a2) = v12;
          v9 = 1 - a2;
        }
        ++v6;
      }
      while ( v6 < v4 );
      *a4 = v4 / 2 + 1;
      *a3 = v6;
      return 0;
    }
  }
  return -2;
}
