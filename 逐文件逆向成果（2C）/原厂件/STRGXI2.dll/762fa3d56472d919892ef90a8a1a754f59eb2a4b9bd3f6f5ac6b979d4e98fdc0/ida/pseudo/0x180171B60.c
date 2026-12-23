char *__fastcall sub_180171B60(unsigned __int8 *Ptr, unsigned __int8 *a2, unsigned __int8 *a3, __int64 *a4)
{
  unsigned __int8 *v4; // r14
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // r15
  char *v7; // rbx
  int i; // ebp
  int v9; // edi
  int v10; // eax
  wchar_t *v11; // rsi
  int v12; // eax
  wchar_t *v13; // r12
  int v14; // eax
  wchar_t *v15; // r15
  __int64 v16; // r15
  __int64 v17; // rax
  bool v18; // zf
  size_t v19; // rbx
  int v20; // eax
  size_t v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  int v24; // eax
  wchar_t *v25; // rbx
  __int64 v26; // rax
  char *v27; // rbp
  wchar_t *v28; // r13
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  wchar_t *Block; // [rsp+70h] [rbp+8h]
  char *v39; // [rsp+78h] [rbp+10h]
  unsigned __int8 *Ptra; // [rsp+80h] [rbp+18h]
  int Ptrb; // [rsp+80h] [rbp+18h]

  v4 = Ptr;
  v5 = (unsigned __int8 *)&unk_180544675;
  v6 = (unsigned __int8 *)&unk_180544676;
  v7 = nullptr;
  if ( a2 != nullptr )
    v5 = a2;
  i = 0;
  if ( a3 != nullptr )
    v6 = a3;
  v9 = 0;
  Ptra = v6;
  if ( Ptr != nullptr || (v4 = (unsigned __int8 *)*a4, *a4 != 0) )
  {
    if ( strcmp((const char *)v4, (const char *)&unk_180544677) != 0 )
    {
      v10 = sub_180147EA0(v5);
      v11 = (wchar_t *)sub_180145A10((unsigned int)(2 * v10 + 2));
      if ( v11 == nullptr )
        return v7;
      v12 = sub_180147EA0(v6);
      v13 = (wchar_t *)sub_180145A10((unsigned int)(2 * v12 + 2));
      if ( v13 != nullptr )
      {
        v14 = sub_180147EA0(v4);
        v15 = (wchar_t *)sub_180145A10((unsigned int)(2 * v14 + 2));
        Block = v15;
        if ( v15 != nullptr )
        {
          v16 = -1;
          v17 = -1;
          do
            v18 = v4[++v17] == 0;
          while ( !v18 );
          v39 = (char *)sub_180145A10((unsigned int)(v17 + 1));
          if ( v39 != nullptr )
          {
            v19 = (int)(sub_180147EA0(v5) + 1);
            v20 = sub_180147EA0(v5);
            sub_180147BB0(v11, v20 + 1, (const char *)v5, v19);
            v21 = (int)(sub_180147EA0(Ptra) + 1);
            v22 = sub_180147EA0(Ptra);
            sub_180147BB0(v13, v22 + 1, (const char *)Ptra, v21);
            v23 = -1;
            do
              v18 = v4[++v23] == 0;
            while ( !v18 );
            v24 = sub_180147EA0(v4);
            sub_180147BB0(Block, v24 + 1, (const char *)v4, v23 + 1);
            v25 = Block;
            if ( *Block != 0 )
            {
              while ( 1 )
              {
                v26 = sub_180147E50((__int64)v11);
                if ( sub_180147D80(v11, v26, *v25, 0) == nullptr )
                  break;
                if ( *++v25 == 0 )
                {
                  v27 = v39;
                  v7 = nullptr;
                  v15 = Block;
                  goto LABEL_44;
                }
              }
            }
            v28 = v25;
            Ptrb = sub_180147E50((__int64)v25);
            if ( *v25 != 0 )
            {
              do
              {
                if ( i != 0 )
                  break;
                v29 = sub_180147E50((__int64)v13);
                if ( sub_180147D80(v13, v29, *v25, 0) != nullptr )
                {
                  *v25 = 0;
                  i = 1;
                }
                else
                {
                  v30 = sub_180147E50((__int64)v11);
                  if ( sub_180147D80(v11, v30, *v25, 0) != nullptr )
                  {
                    *v25++ = 0;
                    for ( i = 1; *v25 != 0; ++v9 )
                    {
                      v31 = sub_180147E50((__int64)v11);
                      if ( sub_180147D80(v11, v31, *v25, 0) == nullptr )
                        break;
                      ++v25;
                    }
                    v32 = sub_180147E50((__int64)v13);
                    if ( sub_180147D80(v13, v32, *v25, 0) != nullptr )
                    {
                      *v25 = 0;
                      ++v9;
                    }
                  }
                  else
                  {
                    i = 0;
                  }
                }
                ++v25;
              }
              while ( *v25 != 0 );
              v16 = -1;
            }
            v33 = sub_180147E50((__int64)v28);
            v34 = -1;
            do
              ++v34;
            while ( v4[v34] != 0 );
            sub_180147BD0(v39, v34 + 1, v28, v33 + 1);
            v7 = v39;
            v35 = 0;
            v27 = nullptr;
            v36 = -1;
            do
              ++v36;
            while ( v39[v36] != 0 );
            if ( Ptrb > (int)v36 )
            {
              do
                v18 = v39[++v16] == 0;
              while ( !v18 );
              v35 = (__int64)&v4[v16 + 1 + v9];
            }
            v15 = Block;
            *a4 = v35;
          }
          else
          {
            v15 = Block;
            v27 = nullptr;
          }
          goto LABEL_44;
        }
      }
      else
      {
        v15 = nullptr;
      }
      v27 = nullptr;
LABEL_44:
      free(v11);
      if ( v13 != nullptr )
        free(v13);
      if ( v15 != nullptr )
        free(v15);
      if ( v27 != nullptr )
        free(v27);
      return v7;
    }
  }
  return nullptr;
}
