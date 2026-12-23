int __cdecl sub_10194C00(int **a1, int a2, int *a3, int *a4, _DWORD *a5)
{
  int *v5; // esi
  int *v6; // ebx
  int *v7; // eax
  int *v8; // ebp
  int v9; // eax
  unsigned __int16 *i; // esi
  int v11; // edi
  int v12; // eax
  int v14; // [esp+Ch] [ebp-8h]
  int *v15; // [esp+10h] [ebp-4h]

  v14 = 0;
  sub_10163F60(a5);
  v5 = (int *)sub_10163E60(a5);
  v6 = (int *)sub_10163E60(a5);
  v7 = (int *)sub_10163E60(a5);
  v8 = v7;
  v15 = v7;
  if ( v7 != nullptr
    && sub_1015CA20(v7, a3) != 0
    && sub_10164430((int)v6, a2 - 1, 0, 1) != 0
    && sub_10188B50(nullptr, v5, (int)v6, v8, (int)a5) != 0
    && sub_10187BC0((int)v6, v6, v5) != 0 )
  {
    if ( a4 != nullptr )
    {
      if ( sub_1015CA20(v5, a4) == 0 )
        goto LABEL_24;
      v9 = sub_10187B30((int)v6, v6, v5);
    }
    else
    {
      v9 = sub_1015C480(v6, 1);
    }
    if ( v9 != 0 && sub_1015C810(a1, (int **)v6) != 0 && sub_1015C480((int *)a1, 1) != 0 )
    {
      do
      {
        for ( i = (unsigned __int16 *)&unk_103939AA; ; ++i )
        {
          if ( (int)i >= (int)"crypto\\bn\\bn_prime.c" )
          {
            v14 = 1;
            goto LABEL_24;
          }
          v11 = sub_1015C610(a1, *i);
          v12 = sub_1015C610(v6, *i);
          if ( v11 == -1 || v12 == -1 )
            goto LABEL_24;
          if ( v11 == 0 || v12 == 0 )
            break;
        }
      }
      while ( sub_10187B30((int)a1, a1, a3) != 0 && sub_10187B30((int)v6, v6, v15) != 0 );
    }
  }
LABEL_24:
  sub_10163DE0(a5);
  return v14;
}
