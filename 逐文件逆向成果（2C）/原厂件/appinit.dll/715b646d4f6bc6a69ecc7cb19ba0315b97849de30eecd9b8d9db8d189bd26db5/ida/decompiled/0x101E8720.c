int __cdecl sub_101E8720(int a1, int *a2, _DWORD *a3, int a4)
{
  int v4; // edi
  int v5; // ebx
  int *v6; // edi
  int *v7; // edi
  int v8; // ebp
  int v9; // ebx
  int *v10; // edi
  int v11; // eax
  int v13; // [esp+4h] [ebp-8h]
  int v14; // [esp+8h] [ebp-4h]

  v4 = 0;
  v13 = 0;
  if ( sub_10147B80((int)a2) > 0 )
  {
    v5 = a4;
    do
    {
      v6 = (int *)sub_10147D40(a2, v4);
      sub_10148E40((int)a3, (int)"%*sPolicy: ", v5, Default);
      sub_1015B310((int)a3, *v6);
      sub_101488F0(a3, (int)"\n");
      v7 = (int *)v6[1];
      v14 = (int)v7;
      if ( v7 != nullptr )
      {
        v8 = v5 + 2;
        v9 = 0;
        if ( sub_10147B80((int)v7) > 0 )
        {
          do
          {
            v10 = (int *)sub_10147D40(v7, v9);
            v11 = sub_10142F80(*v10) - 164;
            if ( v11 != 0 )
            {
              if ( v11 == 1 )
              {
                sub_10148E40((int)a3, (int)"%*sUser Notice:\n", v8, Default);
                sub_101E9360(a3, v10[1], v8 + 2);
              }
              else
              {
                sub_10148E40((int)a3, (int)"%*sUnknown Qualifier: ", v8 + 2, Default);
                sub_1015B310((int)a3, *v10);
                sub_101488F0(a3, (int)"\n");
              }
            }
            else
            {
              sub_10148E40((int)a3, (int)"%*sCPS: %s\n", v8, Default, *(const char **)(v10[1] + 8));
            }
            v7 = (int *)v14;
            ++v9;
          }
          while ( v9 < sub_10147B80(v14) );
        }
        v5 = a4;
      }
      v4 = ++v13;
    }
    while ( v13 < sub_10147B80((int)a2) );
  }
  return 1;
}
