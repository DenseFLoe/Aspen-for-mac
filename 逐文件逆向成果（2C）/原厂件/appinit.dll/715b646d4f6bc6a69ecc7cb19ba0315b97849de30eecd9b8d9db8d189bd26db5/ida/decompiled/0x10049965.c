int __cdecl sub_10049965(unsigned int a1, int a2)
{
  int v3; // ebp
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // ebp
  int v11; // ecx
  int v12; // eax
  int v13; // ebx
  int v14; // edi
  void **v15; // eax
  int v16; // [esp+8h] [ebp-8h]
  int v17; // [esp+Ch] [ebp-4h]
  int v18; // [esp+14h] [ebp+4h]

  if ( a1 <= 0x7CF )
  {
    v3 = 0;
    if ( *(&dword_1054F360 + a1) == nullptr )
      return 0;
    sub_1004AE01(a1, a2);
    if ( sub_10044067(a1) != 0 && sub_10044715(a1) != 0 )
    {
      v5 = 0;
      v17 = 0;
      if ( *((int *)*(&dword_1054F360 + a1) + 1) > 0 )
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = *(_DWORD *)*(&dword_1054F360 + a1);
          if ( v5 > 0 )
            break;
          v12 = *(_DWORD *)(v7 + v6 + 100);
          if ( v12 != 0 )
          {
            if ( *(_DWORD *)(v12 + 76) != 0 )
              free(*(void **)(v12 + 76));
            free(*(void **)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100));
            goto LABEL_32;
          }
LABEL_33:
          ++v5;
          v6 += 104;
          v17 = v5;
          if ( v5 >= *((_DWORD *)*(&dword_1054F360 + a1) + 1) )
            goto LABEL_40;
        }
        v16 = 0;
        if ( *(int *)(v7 + v6 + 32) > 0 )
        {
          v8 = 0;
          do
          {
            v9 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76);
            if ( v9 != 0 )
            {
              if ( *(_DWORD *)(v9 + 100) != 0 )
                free(*(void **)(v9 + 100));
              v10 = 104;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76) + 100) = 0;
              do
              {
                v11 = 1000;
                v18 = 1000;
                do
                {
                  if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76)
                                 + v10
                                 + 100) != 0 )
                  {
                    free(*(void **)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76)
                                  + v10
                                  + 100));
                    v11 = v18;
                    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76)
                              + v10
                              + 100) = 0;
                  }
                  v18 = --v11;
                }
                while ( v11 != 0 );
                v10 += 104;
              }
              while ( v10 < 26624 );
              v3 = v16;
            }
            if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76) != 0 )
              free(*(void **)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 + 76));
            v8 += 80;
            *(_DWORD *)(*(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) + v8 - 4) = 0;
            v16 = ++v3;
          }
          while ( v3 < *(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 32) );
          v5 = v17;
        }
        if ( *(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) != 0 )
          free(*(void **)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100));
        v3 = 0;
LABEL_32:
        *(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v6 + 100) = 0;
        goto LABEL_33;
      }
    }
    else
    {
      v13 = 0;
      if ( *((int *)*(&dword_1054F360 + a1) + 1) > 0 )
      {
        v14 = 0;
        do
        {
          if ( *(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v14 + 100) != 0 )
            free(*(void **)(*(_DWORD *)*(&dword_1054F360 + a1) + v14 + 100));
          ++v13;
          v14 += 104;
          *(_DWORD *)(*(_DWORD *)*(&dword_1054F360 + a1) + v14 - 4) = 0;
        }
        while ( v13 < *((_DWORD *)*(&dword_1054F360 + a1) + 1) );
      }
    }
LABEL_40:
    v15 = (void **)*(&dword_1054F360 + a1);
    if ( *v15 != nullptr )
    {
      free(*v15);
      *(_DWORD *)*(&dword_1054F360 + a1) = 0;
    }
    sub_1004A2A0(a1);
    if ( *(&dword_1054F360 + a1) != nullptr )
      free(*(&dword_1054F360 + a1));
    *(&dword_1054F360 + a1) = nullptr;
    return 0;
  }
  return -1;
}
