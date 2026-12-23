int __cdecl sub_101945D0(_DWORD *a1, int a2, void **a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // edi
  _DWORD *v6; // eax
  int v7; // ebx
  int v8; // esi
  int v9; // eax
  void **v10; // ebp
  int *v12; // esi
  int v13; // esi
  unsigned int *v14; // eax
  int v15; // esi
  int v16; // eax
  int *v17; // [esp+4h] [ebp-1Ch]
  int *v18; // [esp+8h] [ebp-18h]
  void **Block; // [esp+Ch] [ebp-14h]
  int v20; // [esp+10h] [ebp-10h]
  int *v21; // [esp+14h] [ebp-Ch]
  int v22; // [esp+18h] [ebp-8h]
  int v23; // [esp+1Ch] [ebp-4h]

  v5 = a1;
  v20 = -1;
  Block = nullptr;
  if ( sub_10153590((int)a1, 2) != 0 || sub_10153590((int)a1, 3) != 0 )
    return 1;
  if ( sub_10153550((int)a1) )
  {
    v6 = sub_10153950();
    if ( sub_10153220(a1, v6) > 0 )
    {
      v7 = a2;
      if ( a2 == 0 )
      {
        if ( sub_10153680(a1) < 3747 )
        {
          if ( sub_10153680(a1) < 1345 )
          {
            if ( sub_10153680(a1) < 476 )
            {
              if ( sub_10153680(a1) < 400 )
              {
                if ( sub_10153680(a1) < 347 )
                {
                  if ( sub_10153680(a1) < 308 )
                  {
                    v7 = 34;
                    if ( sub_10153680(a1) >= 55 )
                      v7 = 27;
                  }
                  else
                  {
                    v7 = 8;
                  }
                }
                else
                {
                  v7 = 7;
                }
              }
              else
              {
                v7 = 6;
              }
            }
            else
            {
              v7 = 5;
            }
          }
          else
          {
            v7 = 4;
          }
        }
        else
        {
          v7 = 3;
        }
      }
      if ( a4 != 0 )
      {
        v8 = 1;
        while ( 1 )
        {
          v9 = sub_1015C610(a1, (unsigned __int16)word_103939A8[v8]);
          if ( v9 == -1 )
            goto LABEL_51;
          if ( v9 == 0 )
            return sub_10153590((int)a1, (unsigned __int16)word_103939A8[v8]);
          if ( ++v8 >= 2048 )
          {
            if ( sub_101942D0(a5, 1, -1) == 0 )
              goto LABEL_51;
            break;
          }
        }
      }
      if ( a3 != nullptr )
      {
        v10 = a3;
      }
      else
      {
        v10 = (void **)sub_10163ED0();
        if ( v10 == nullptr )
        {
LABEL_51:
          sub_101816E0(Block);
          return v20;
        }
      }
      sub_10163F60(v10);
      v12 = (int *)sub_10163E60(v10);
      v17 = v12;
      v21 = (int *)sub_10163E60(v10);
      v23 = sub_10163E60(v10);
      v18 = (int *)sub_10163E60(v10);
      if ( v18 != nullptr
        && sub_10153360((int)v12, (int)a1) != 0
        && sub_1015C6F0(v12, 1u) != 0
        && sub_10153360((int)v21, (int)a1) != 0
        && sub_1015C6F0(v21, 3u) != 0 )
      {
        v13 = 1;
        v22 = 1;
        if ( sub_10153500(v17, 1) == 0 )
        {
          do
            ++v13;
          while ( sub_10153500(v17, v13) == 0 );
          v5 = a1;
          v22 = v13;
        }
        if ( sub_1015C8A0(v23, v17, v13) != 0 )
        {
          v14 = sub_10181730();
          Block = (void **)v14;
          if ( v14 != nullptr && sub_101817B0(v14, v5, v10) != 0 )
          {
            v15 = 0;
            if ( v7 <= 0 )
            {
LABEL_48:
              v20 = 1;
            }
            else
            {
              while ( sub_10164410((int)v18, (int)v21) != 0 )
              {
                if ( sub_1015C480(v18, 2) == 0 )
                  break;
                v16 = sub_10194D90(v18, v5, v17, v23, v22, v10, Block);
                if ( v16 == -1 )
                  break;
                if ( v16 != 0 )
                {
                  v20 = 0;
                  break;
                }
                if ( sub_101942D0(a5, 1, v15) == 0 )
                  break;
                if ( ++v15 >= v7 )
                  goto LABEL_48;
              }
            }
          }
        }
      }
      sub_10163DE0(v10);
      if ( a3 == nullptr )
        sub_10163E20(v10);
      goto LABEL_51;
    }
  }
  return 0;
}
