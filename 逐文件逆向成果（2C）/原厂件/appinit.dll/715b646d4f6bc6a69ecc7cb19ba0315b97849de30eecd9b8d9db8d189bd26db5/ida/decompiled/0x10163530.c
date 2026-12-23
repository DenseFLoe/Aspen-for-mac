BOOL __cdecl sub_10163530(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // ebx
  int v5; // eax
  int v7; // eax
  int *v8; // eax
  int *v9; // eax
  int v10; // eax
  const char *v11; // eax
  int v12; // eax
  int v13; // eax
  char v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]

  v4 = a4;
  v15 = 0;
  v14 = 0;
  if ( sub_101485C0(a1, a4, 128) != 0 )
  {
    if ( a2 != 0 )
    {
      if ( a3 == 0 )
      {
        v5 = sub_101488F0(a1, (int)"No PSS parameter restrictions\n");
        return v5 > 0;
      }
      if ( sub_101488F0(a1, (int)"PSS parameter restrictions:") <= 0 )
        return false;
    }
    else if ( a3 == 0 )
    {
      v5 = sub_101488F0(a1, (int)"(INVALID PSS PARAMETERS)\n");
      return v5 > 0;
    }
    if ( sub_101488F0(a1, (int)"\n") > 0 )
    {
      if ( a2 != 0 )
        v4 = a4 + 2;
      if ( sub_101485C0(a1, v4, 128) != 0 && sub_101488F0(a1, (int)"Hash Algorithm: ") > 0 )
      {
        v7 = *(_DWORD *)a3 != 0 ? sub_1015B310((int)a1, **(_DWORD **)a3) : sub_101488F0(a1, (int)"sha1 (default)");
        if ( v7 > 0
          && sub_101488F0(a1, (int)"\n") > 0
          && sub_101485C0(a1, v4, 128) != 0
          && sub_101488F0(a1, (int)"Mask Algorithm: ") > 0 )
        {
          v8 = *(int **)(a3 + 4);
          if ( v8 == nullptr )
          {
            v10 = sub_101488F0(a1, (int)"mgf1 with sha1 (default)");
            goto LABEL_29;
          }
          if ( sub_1015B310((int)a1, *v8) > 0 && sub_101488F0(a1, (int)" with ") > 0 )
          {
            v9 = (int *)sub_10163220(*(int **)(a3 + 4));
            v14 = (char)v9;
            if ( v9 != nullptr )
              v10 = sub_1015B310((int)a1, *v9);
            else
              v10 = sub_101488F0(a1, (int)"INVALID");
LABEL_29:
            if ( v10 > 0 )
            {
              sub_101488F0(a1, (int)"\n");
              if ( sub_101485C0(a1, v4, 128) != 0 )
              {
                v11 = "Minimum";
                if ( a2 == 0 )
                  v11 = Default;
                if ( sub_10148E40((int)a1, (int)"%s Salt Length: 0x", v11) > 0 )
                {
                  v12 = *(_DWORD *)(a3 + 8) != 0
                      ? sub_101902F0(a1, *(_DWORD *)(a3 + 8))
                      : sub_101488F0(a1, (int)"14 (default)");
                  if ( v12 > 0 )
                  {
                    sub_101488F0(a1, (int)"\n");
                    if ( sub_101485C0(a1, v4, 128) != 0 && sub_101488F0(a1, (int)"Trailer Field: 0x") > 0 )
                    {
                      if ( *(_DWORD *)(a3 + 12) != 0 )
                        v13 = sub_101902F0(a1, *(_DWORD *)(a3 + 12));
                      else
                        v13 = sub_101488F0(a1, (int)"BC (default)");
                      if ( v13 > 0 )
                      {
                        sub_101488F0(a1, (int)"\n");
                        v15 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_10157450(v14);
  return v15;
}
