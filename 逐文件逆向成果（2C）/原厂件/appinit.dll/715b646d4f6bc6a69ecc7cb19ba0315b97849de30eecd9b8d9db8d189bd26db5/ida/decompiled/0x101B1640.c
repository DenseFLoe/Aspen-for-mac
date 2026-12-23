int __cdecl sub_101B1640(int *a1, int a2)
{
  int result; // eax
  int *v3; // esi
  int v4; // edi
  const char *v5; // ebx
  int v6; // eax
  const char **v7; // esi
  int v8; // eax
  bool v9; // zf
  int v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]

  v11 = 0;
  result = sub_101DEBC0(a2);
  v3 = (int *)result;
  v10 = result;
  if ( result != 0 )
  {
    if ( *a1 == 0 )
    {
      v4 = 0;
      if ( sub_10147B80(result) <= 0 )
      {
LABEL_15:
        v11 = 1;
      }
      else
      {
        while ( 1 )
        {
          v5 = *(const char **)(sub_10147D40(v3, v4) + 4);
          if ( *a1 == 0 )
          {
            v6 = sub_101571A0();
            *a1 = v6;
            if ( v6 == 0 )
              break;
          }
          v7 = (const char **)&unk_103B0988;
          if ( "Unused" != nullptr )
          {
            while ( 1 )
            {
              v8 = strcmp(v7[2], v5);
              if ( v8 != 0 )
                v8 = v8 < 0 ? -1 : 1;
              if ( v8 == 0 )
                break;
              v7 += 3;
              if ( v7[1] == nullptr )
                goto LABEL_13;
            }
            if ( sub_1018ABA0(*a1, (int)*v7, 1) == 0 )
            {
              v3 = (int *)v10;
              break;
            }
          }
LABEL_13:
          v9 = v7[1] == nullptr;
          v3 = (int *)v10;
          if ( v9 )
            break;
          if ( ++v4 >= sub_10147B80(v10) )
            goto LABEL_15;
        }
      }
    }
    sub_10147BB0(v3, (void (__cdecl *)(_DWORD))sub_101DE840);
    return v11;
  }
  return result;
}
