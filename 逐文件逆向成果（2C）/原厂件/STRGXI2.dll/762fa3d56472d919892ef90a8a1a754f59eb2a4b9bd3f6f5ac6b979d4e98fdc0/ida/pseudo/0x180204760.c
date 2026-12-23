__int64 __fastcall sub_180204760(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  void *v4; // r13
  int v8; // ebx
  void *v10; // rax
  void *v11; // r12
  unsigned int v12; // esi
  __int64 v13; // rbx
  unsigned int v14; // ebx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // esi
  int v18; // eax
  __int64 DstBuf; // [rsp+38h] [rbp-90h] BYREF
  __int64 v21; // [rsp+40h] [rbp-88h]
  int v22; // [rsp+48h] [rbp-80h]
  __int64 v23; // [rsp+60h] [rbp-68h] BYREF
  int v24; // [rsp+68h] [rbp-60h]
  __int64 v25; // [rsp+6Ch] [rbp-5Ch]
  __int64 v26; // [rsp+74h] [rbp-54h]
  int v27; // [rsp+7Ch] [rbp-4Ch]

  v4 = nullptr;
  if ( a1 == 0 || *(_QWORD *)a1 == 0 || a3 == nullptr )
    return 3501;
  v8 = sub_18020AF00(*(unsigned int *)(a1 + 48));
  if ( v8 <= 0 )
    return 3501;
  memset(a3, 0, 0x34u);
  a3[10] = -1;
  a3[12] = -1;
  v10 = sub_18019E280((unsigned int)(v8 + 2));
  v11 = v10;
  if ( v10 == nullptr )
    return 3509;
  if ( (unsigned int)sub_18020AF60(*(unsigned int *)(a1 + 48), v10, (unsigned int)v8) != 0 )
  {
    v12 = 3508;
  }
  else
  {
    v4 = sub_18019E280((unsigned int)(*(_DWORD *)(a1 + 56) + 2));
    v12 = sub_180206730(*(FILE **)a1, 1, &DstBuf);
    if ( v12 == 0 )
    {
      v13 = DstBuf;
      v22 = 0;
      DstBuf = 0;
      v21 = 0;
      if ( (unsigned int)sub_18020AFA0(v11, &DstBuf, 40) != 0 )
      {
        v12 = 3508;
      }
      else
      {
        v12 = sub_180206730(*(FILE **)a1, 0, &DstBuf);
        if ( v12 == 0 )
        {
          v22 = 0;
          if ( DstBuf == v13 )
            DstBuf = 0;
          v21 = 0;
          if ( (unsigned int)sub_18020AFA0(v11, &DstBuf, 40) != 0 )
          {
            v12 = 3508;
          }
          else
          {
            v14 = 0;
            if ( *(int *)(a1 + 12) <= 0 )
            {
LABEL_41:
              v18 = sub_18020AFE0(v11, a3, 32);
              if ( v18 != 0 )
                v18 = 3508;
              v12 = v18;
            }
            else
            {
              while ( 1 )
              {
                v12 = sub_180206860(a1, v14, &v23, v4, *(_DWORD *)(a1 + 56));
                if ( v12 != 0 )
                  break;
                if ( v27 == -1 )
                {
                  ++a3[9];
                  if ( (int)a3[12] < 0 )
                    a3[12] = v14;
                }
                else
                {
                  ++a3[8];
                  if ( a2 != 0 )
                  {
                    if ( *(_DWORD *)(a2 + 32) != 0 )
                    {
                      if ( ++a3[11] > *(_DWORD *)(a2 + 52) && a3[10] == -1 )
                        a3[10] = v14;
                    }
                    else
                    {
                      v15 = (_QWORD *)(a2 + 36);
                      if ( a2 != -36 )
                      {
                        v16 = *v15 - v25;
                        if ( *v15 == v25 )
                          v16 = *(_QWORD *)(a2 + 44) - v26;
                        if ( v16 == 0 && ++a3[11] > *(_DWORD *)(a2 + 52) && a3[10] == -1 )
                        {
                          a3[10] = v14;
                          if ( a4 == 0 )
                          {
                            v12 = sub_18020AFE0(v11, a3, 32);
                            if ( v12 == 0 )
                              break;
LABEL_33:
                            v12 = 3508;
                            break;
                          }
                        }
                      }
                    }
                  }
                }
                v23 = 0;
                v24 = 0;
                v17 = sub_18020AFA0(v11, &v23, 40);
                if ( v27 != -1 )
                  v17 += sub_18020AFA0(v11, v4, *(unsigned int *)(a1 + 56));
                if ( v17 != 0 )
                  goto LABEL_33;
                if ( (signed int)++v14 >= *(_DWORD *)(a1 + 12) )
                  goto LABEL_41;
              }
            }
          }
        }
      }
    }
  }
  free(v11);
  if ( v4 != nullptr )
    free(v4);
  return v12;
}
