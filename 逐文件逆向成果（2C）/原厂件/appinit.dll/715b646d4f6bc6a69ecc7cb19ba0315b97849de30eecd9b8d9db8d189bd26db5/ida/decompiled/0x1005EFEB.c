int __cdecl sub_1005EFEB(int a1, int a2, char *Destination, int *a4)
{
  int v4; // ebp
  char *v5; // edi
  char *v6; // ebx
  int v8; // eax
  const char *v9; // ebx
  int v10; // [esp+10h] [ebp-20h] BYREF
  char *v11; // [esp+18h] [ebp-18h]
  _DWORD v12[5]; // [esp+1Ch] [ebp-14h] BYREF

  v10 = 0;
  memset(v12, 0, sizeof(v12));
  v4 = sub_1002214C(a2, 0, 5, a1, (int)v12);
  if ( v4 != 0 )
  {
    *a4 = 0;
    sub_100149D8(4, off_10406248[0], 108, (const char *)0x13E);
  }
  else
  {
    v5 = Destination;
    if ( Destination != nullptr )
    {
      v10 = v12[4];
      if ( v12[4] != 0 )
      {
        v6 = (char *)sub_10014645(2028 * v12[4]);
        v11 = v6;
        if ( v6 == nullptr )
        {
          sub_100149D8(4, off_10406248[0], 129, (const char *)0x12);
          return 2;
        }
        memset(v6, 0, 2028 * v10);
        v4 = sub_10094537(a2, 0, a1, v6, &v10);
        if ( v4 != 0 )
        {
          *a4 = 0;
        }
        else
        {
          memset(Destination, 0, 1500 * *a4);
          v8 = v10;
          *a4 = 0;
          if ( v8 > 0 )
          {
            v9 = v6 + 28;
            do
            {
              strncpy(v5, v9, 0x5DCu);
              v8 = v10;
              v5 += 1500;
              v9 += 2028;
              ++*a4;
            }
            while ( *a4 < v8 );
            v6 = v11;
          }
          *a4 = v8;
        }
        free(v6);
      }
      else
      {
        *a4 = 0;
      }
    }
    else
    {
      *a4 = v12[4];
    }
  }
  return v4;
}
