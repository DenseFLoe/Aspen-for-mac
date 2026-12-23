int __cdecl sub_1023FEF0(LPCCH lpMultiByteStr)
{
  int v1; // esi
  _DWORD *v2; // eax
  unsigned int v4; // edx
  _DWORD *v5; // eax
  int v6; // eax
  _DWORD *v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  int v10; // esi
  void **v11; // eax
  void **v12; // esi
  int v13; // eax
  BOOL v14; // ebx
  void *v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ecx
  int v18; // esi
  void *v19; // eax
  void *v20; // esi
  int v21; // eax
  void *v22; // eax
  int n; // esi
  void **v24; // eax
  int j; // ebx
  void **v26; // eax
  int i; // ebx
  void **v28; // eax
  int m; // esi
  void **v30; // eax
  int k; // esi
  void **v32; // eax
  int v33; // esi
  void **v34; // eax
  unsigned int v35; // [esp+0h] [ebp-1Ch]
  int v36; // [esp+4h] [ebp-18h] BYREF
  int v37; // [esp+8h] [ebp-14h]
  unsigned int v38; // [esp+Ch] [ebp-10h]
  int v39; // [esp+10h] [ebp-Ch]
  void *v40; // [esp+14h] [ebp-8h] BYREF
  void *Block; // [esp+18h] [ebp-4h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aLui);
  v1 = 1;
  v36 = 0;
  v39 = 1;
  if ( dword_103D74B4 != 1 )
  {
    v40 = nullptr;
    Block = nullptr;
    sub_10257480(&v40, &Block);
    v2 = v40;
    if ( v40 != nullptr )
    {
      if ( Block == nullptr )
      {
LABEL_124:
        if ( v2 != nullptr )
          sub_1023E990(v2);
        return 1;
      }
      if ( *((_DWORD *)v40 + 1) != 0 && *((_DWORD *)Block + 1) != 0 )
      {
        if ( dword_103D74B4 == 1 )
        {
          sub_10235710((int)Block, 1);
          if ( Block != nullptr )
          {
            free(Block);
            Block = nullptr;
          }
          sub_1023E990(v40);
          return 1;
        }
        v4 = 0;
        v35 = 0;
        if ( *((_DWORD *)Block + 1) == 0 )
        {
LABEL_74:
          sub_1023E990(v40);
          sub_10235710((int)Block, 1);
          if ( Block != nullptr )
            free(Block);
          return v1;
        }
        v5 = Block;
        while ( 1 )
        {
          v6 = sub_10257720(*(PCSTR *)(*v5 + 4 * v4));
          v7 = (_DWORD *)v6;
          if ( v6 != 0 )
          {
            if ( *(_DWORD *)(v6 + 4) != 0 )
            {
              if ( dword_103D74B4 == 1 )
              {
                v33 = 0;
                if ( *(int *)(v6 + 4) > 0 )
                {
                  do
                  {
                    v34 = *(void ***)(*v7 + 4 * v33);
                    if ( *v34 != nullptr )
                    {
                      memset(*v34, 0, strlen((const char *)*v34));
                      free(**(void ***)(*v7 + 4 * v33));
                      **(_DWORD **)(*v7 + 4 * v33) = 0;
                    }
                    ++v33;
                  }
                  while ( v33 < v7[1] );
                }
                sub_10235710((int)v7, 1);
                free(v7);
                sub_10235710((int)Block, 1);
                if ( Block != nullptr )
                {
                  free(Block);
                  Block = nullptr;
                }
LABEL_112:
                sub_1023E990(v40);
                return v39;
              }
              v8 = 0;
              v9 = 0;
              v37 = 0;
              if ( *(_DWORD *)(v6 + 4) != 0 )
              {
                while ( v9 < dword_103D7498 )
                {
                  v10 = *(_DWORD *)(*v7 + 4 * v8);
                  if ( *(_DWORD *)v10 != 0 && *(_DWORD *)(v10 + 4) == 0 )
                  {
                    v38 = v9 + 1;
                    if ( sub_10235800(v40, v10, sub_10241F80) != 0 )
                    {
                      if ( byte_103D7430 != 0 )
                      {
                        sub_1023D330(0, (int)"x", aLuiLZyaibEK);
                        if ( byte_103D7430 != 0 )
                          sub_1023D4E0(0, "x", *(LPCCH *)v10);
                      }
                    }
                    else
                    {
                      if ( byte_103D7430 != 0 )
                      {
                        sub_1023D330(0, (int)"x", aLuiObK);
                        if ( byte_103D7430 != 0 )
                          sub_1023D4E0(0, "x", *(LPCCH *)v10);
                      }
                      v11 = (void **)sub_10240CC0(
                                       *(char **)v10,
                                       (unsigned __int16)word_103D7494,
                                       lpMultiByteStr,
                                       3,
                                       (int)&v36);
                      v12 = v11;
                      if ( v11 != nullptr )
                      {
                        if ( dword_103D74B4 == 1 )
                        {
                          for ( i = 0; i < v7[1]; ++i )
                          {
                            v28 = *(void ***)(*v7 + 4 * i);
                            if ( *v28 != nullptr )
                            {
                              memset(*v28, 0, strlen((const char *)*v28));
                              free(**(void ***)(*v7 + 4 * i));
                              **(_DWORD **)(*v7 + 4 * i) = 0;
                            }
                          }
                          sub_10235710((int)v7, 1);
                          free(v7);
                          sub_10235710((int)Block, 1);
                          if ( Block != nullptr )
                          {
                            free(Block);
                            Block = nullptr;
                          }
                          sub_1023E990(v40);
                          free(v12);
                          return v39;
                        }
                        v13 = sub_10257AC0((LPTHREAD_START_ROUTINE)sub_10241290, v11);
                        v14 = v13 != 0;
                        v39 = v14;
                        if ( v13 == 0 )
                          return v14;
                        v15 = v12[5];
                        if ( v15 != nullptr )
                          WaitForSingleObject(v15, 0xEA60u);
                        if ( v14 && v12[4] != nullptr )
                        {
                          for ( j = 0; j < v7[1]; ++j )
                          {
                            v26 = *(void ***)(*v7 + 4 * j);
                            if ( *v26 != nullptr )
                            {
                              memset(*v26, 0, strlen((const char *)*v26));
                              free(**(void ***)(*v7 + 4 * j));
                              **(_DWORD **)(*v7 + 4 * j) = 0;
                            }
                          }
                          sub_10235710((int)v7, 1);
                          free(v7);
                          sub_10235710((int)Block, 1);
                          if ( Block != nullptr )
                          {
                            free(Block);
                            Block = nullptr;
                          }
                          sub_1023E990(v40);
                          if ( v12[2] != nullptr )
                          {
                            memset(v12[2], 0, strlen((const char *)v12[2]));
                            free(v12[2]);
                            v12[2] = nullptr;
                          }
                          if ( v12[1] != nullptr )
                          {
                            memset(v12[1], 0, strlen((const char *)v12[1]));
                            free(v12[1]);
                            v12[1] = nullptr;
                          }
                          free(v12);
                          return 0;
                        }
                        if ( v12[2] != nullptr )
                        {
                          memset(v12[2], 0, strlen((const char *)v12[2]));
                          free(v12[2]);
                          v12[2] = nullptr;
                        }
                        if ( v12[1] != nullptr )
                        {
                          memset(v12[1], 0, strlen((const char *)v12[1]));
                          free(v12[1]);
                          v12[1] = nullptr;
                        }
                        free(v12);
                        v8 = v37;
                      }
                    }
                    v9 = v38;
                  }
                  v37 = ++v8;
                  if ( v8 >= v7[1] )
                    break;
                }
              }
              v16 = 0;
              v17 = 0;
              v37 = 0;
              if ( v7[1] != 0 )
              {
                while ( v17 < dword_103D7498 )
                {
                  v18 = *(_DWORD *)(*v7 + 4 * v16);
                  if ( *(_DWORD *)v18 != 0 && *(_DWORD *)(v18 + 4) == 1 )
                  {
                    v38 = v17 + 1;
                    if ( sub_10235800(v40, v18, sub_10241F80) != 0 )
                    {
                      if ( byte_103D7430 != 0 )
                      {
                        sub_1023D330(0, (int)"x", aLuiLZyaibEK);
                        if ( byte_103D7430 != 0 )
                          sub_1023D4E0(0, "x", *(LPCCH *)v18);
                      }
                    }
                    else
                    {
                      if ( byte_103D7430 != 0 )
                      {
                        sub_1023D330(0, (int)"x", aLuiObK_0);
                        if ( byte_103D7430 != 0 )
                          sub_1023D4E0(0, "x", *(LPCCH *)v18);
                      }
                      if ( dword_103D74B4 == 1 )
                      {
                        for ( k = 0; k < v7[1]; ++k )
                        {
                          v32 = *(void ***)(*v7 + 4 * k);
                          if ( *v32 != nullptr )
                          {
                            memset(*v32, 0, strlen((const char *)*v32));
                            free(**(void ***)(*v7 + 4 * k));
                            **(_DWORD **)(*v7 + 4 * k) = 0;
                          }
                        }
                        sub_10235710((int)v7, 1);
                        free(v7);
                        sub_10235710((int)Block, 1);
                        if ( Block != nullptr )
                        {
                          free(Block);
                          Block = nullptr;
                        }
                        goto LABEL_112;
                      }
                      v19 = (void *)sub_10240CC0(
                                      *(char **)v18,
                                      (unsigned __int16)word_103D7494,
                                      lpMultiByteStr,
                                      3,
                                      (int)&v36);
                      v20 = v19;
                      if ( v19 != nullptr )
                      {
                        v21 = sub_10257AC0((LPTHREAD_START_ROUTINE)sub_10241290, v19);
                        v14 = v21 != 0;
                        v39 = v14;
                        if ( v21 == 0 )
                          return v14;
                        v22 = *((void **)v20 + 5);
                        if ( v22 != nullptr )
                          WaitForSingleObject(v22, 0xEA60u);
                        if ( v14 && *((_DWORD *)v20 + 4) != 0 )
                        {
                          if ( *((_DWORD *)v20 + 2) != 0 )
                          {
                            memset(*((void **)v20 + 2), 0, strlen(*((const char **)v20 + 2)));
                            free(*((void **)v20 + 2));
                            *((_DWORD *)v20 + 2) = 0;
                          }
                          if ( *((_DWORD *)v20 + 1) != 0 )
                          {
                            memset(*((void **)v20 + 1), 0, strlen(*((const char **)v20 + 1)));
                            free(*((void **)v20 + 1));
                            *((_DWORD *)v20 + 1) = 0;
                          }
                          free(v20);
                          for ( m = 0; m < v7[1]; ++m )
                          {
                            v30 = *(void ***)(*v7 + 4 * m);
                            if ( *v30 != nullptr )
                            {
                              memset(*v30, 0, strlen((const char *)*v30));
                              free(**(void ***)(*v7 + 4 * m));
                              **(_DWORD **)(*v7 + 4 * m) = 0;
                            }
                          }
                          sub_10235710((int)v7, 1);
                          free(v7);
                          sub_10235710((int)Block, 1);
                          if ( Block != nullptr )
                          {
                            free(Block);
                            Block = nullptr;
                          }
                          sub_1023E990(v40);
                          return 0;
                        }
                        if ( *((_DWORD *)v20 + 2) != 0 )
                        {
                          memset(*((void **)v20 + 2), 0, strlen(*((const char **)v20 + 2)));
                          free(*((void **)v20 + 2));
                          *((_DWORD *)v20 + 2) = 0;
                        }
                        if ( *((_DWORD *)v20 + 1) != 0 )
                        {
                          memset(*((void **)v20 + 1), 0, strlen(*((const char **)v20 + 1)));
                          free(*((void **)v20 + 1));
                          *((_DWORD *)v20 + 1) = 0;
                        }
                        free(v20);
                        v16 = v37;
                      }
                    }
                    v17 = v38;
                  }
                  v37 = ++v16;
                  if ( v16 >= v7[1] )
                    break;
                }
              }
              for ( n = 0; n < v7[1]; ++n )
              {
                v24 = *(void ***)(*v7 + 4 * n);
                if ( *v24 != nullptr )
                {
                  memset(*v24, 0, strlen((const char *)*v24));
                  free(**(void ***)(*v7 + 4 * n));
                  **(_DWORD **)(*v7 + 4 * n) = 0;
                }
              }
            }
            sub_10235710((int)v7, 1);
            free(v7);
          }
          v5 = Block;
          v4 = v35 + 1;
          v35 = v4;
          if ( v4 >= *((_DWORD *)Block + 1) )
          {
            v1 = v39;
            goto LABEL_74;
          }
        }
      }
    }
    if ( Block != nullptr )
    {
      sub_10235710((int)Block, 1);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      v2 = v40;
    }
    goto LABEL_124;
  }
  return 1;
}
