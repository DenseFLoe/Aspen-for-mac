int __cdecl sub_10194940(int *a1, int a2, int *a3, int *a4, _DWORD *a5)
{
  int *v5; // esi
  int v6; // eax
  unsigned __int16 *i; // esi
  unsigned int v8; // eax
  int v10; // [esp+8h] [ebp-4h]

  v10 = 0;
  sub_10163F60(a5);
  v5 = (int *)sub_10163E60(a5);
  if ( v5 != nullptr
    && sub_10164430((int)a1, a2, 0, 1) != 0
    && sub_10188B50(nullptr, v5, (int)a1, a3, (int)a5) != 0
    && sub_10187BC0((int)a1, a1, v5) != 0 )
  {
    v6 = a4 != nullptr ? sub_10187B30((int)a1, a1, a4) : sub_1015C480(a1, 1);
    if ( v6 != 0 )
    {
      while ( 2 )
      {
        for ( i = (unsigned __int16 *)&unk_103939AA; ; ++i )
        {
          if ( (int)i >= (int)"crypto\\bn\\bn_prime.c" )
          {
            v10 = 1;
            goto LABEL_17;
          }
          v8 = sub_1015C610(a1, *i);
          if ( v8 == -1 )
            goto LABEL_17;
          if ( v8 <= 1 )
            break;
        }
        if ( sub_10187B30((int)a1, a1, a3) != 0 )
          continue;
        break;
      }
    }
  }
LABEL_17:
  sub_10163DE0(a5);
  return v10;
}
