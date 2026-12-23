int __cdecl sub_10194A50(int *a1, int a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebp
  int v5; // esi
  int v6; // edi
  _WORD *v7; // esi
  int v8; // eax
  bool v9; // al
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // ebp
  unsigned __int16 *v14; // ecx
  unsigned __int16 *i; // esi
  unsigned int v16; // edi
  unsigned __int16 *v17; // ecx
  unsigned __int16 *v18; // edi
  bool v19; // zf
  unsigned int v21; // [esp+14h] [ebp-4h]

  v3 = a2;
  v4 = 0xFFFFBA38;
  v21 = 0xFFFFBA38;
LABEL_3:
  v5 = (int)a1;
LABEL_4:
  if ( sub_101643F0(v5, v3, 1, 1) != 0 )
  {
    v6 = 1;
    v7 = (_WORD *)(a3 + 2);
    while ( 1 )
    {
      v8 = sub_1015C610(a1, *(unsigned __int16 *)((char *)v7 + (_DWORD)word_103939A8 - a3));
      if ( v8 == -1 )
        break;
      *v7 = v8;
      ++v6;
      ++v7;
      if ( v6 >= 2048 )
      {
        v9 = a2 <= 32;
        if ( a2 <= 32 )
        {
          v10 = sub_101534E0(a1);
          if ( a2 == 32 )
            v11 = -1 - v10;
          else
            v11 = (1 << a2) - v10 - 1;
          v9 = a2 <= 32;
          if ( v11 < v4 )
            v4 = v11;
          v21 = v4;
        }
        v12 = 0;
LABEL_16:
        while ( v9 )
        {
          v13 = sub_101534E0(a1);
          v14 = (unsigned __int16 *)&unk_103939AA;
          for ( i = (unsigned __int16 *)(a3 + 2); ; ++i )
          {
            if ( (int)v14 >= (int)"crypto\\bn\\bn_prime.c" || (v16 = *v14) >= v13 )
            {
              v4 = v21;
              goto LABEL_31;
            }
            if ( (v12 + *i) % v16 == 0 )
              break;
            ++v14;
          }
          v4 = v21;
          v12 += 2;
          if ( v12 > v21 )
            goto LABEL_2;
          v9 = a2 <= 32;
        }
        v17 = (unsigned __int16 *)&unk_103939AA;
        v18 = (unsigned __int16 *)(a3 + 2);
        while ( (int)v17 < (int)"crypto\\bn\\bn_prime.c" )
        {
          if ( (v12 + *v18) % *v17 <= 1 )
          {
            v12 += 2;
            if ( v12 > v4 )
            {
LABEL_2:
              v3 = a2;
              goto LABEL_3;
            }
            v9 = a2 <= 32;
            goto LABEL_16;
          }
          ++v18;
          ++v17;
        }
LABEL_31:
        v5 = (int)a1;
        if ( sub_1015C480(a1, v12) == 0 )
          return 0;
        v19 = sub_10153680(a1) == a2;
        v3 = a2;
        if ( !v19 )
          goto LABEL_4;
        return 1;
      }
    }
  }
  return 0;
}
