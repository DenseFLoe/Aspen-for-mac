__int64 __fastcall sub_180065FA0(int a1, __int64 a2)
{
  int v4; // ebp
  __int64 v5; // r11
  _QWORD *v6; // r14
  int v7; // ebx
  int v8; // esi
  int v9; // r9d
  unsigned __int8 **v10; // r10
  __int64 v11; // r8
  unsigned __int8 *v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // edx
  unsigned __int8 *v16; // rax
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // r8
  _BYTE *v20; // rdx
  void *v21; // rcx
  int v22; // ebx
  void *v23; // rax
  __int64 v24; // r9

  if ( a2 == 0 )
    return 1;
  v4 = 0;
  v5 = qword_1804FC650[a1];
  v6 = &qword_1804FC650[a1];
  v7 = *(_DWORD *)(v5 + 11204);
  if ( v7 != 0 )
  {
    v8 = 0;
    if ( *(int *)(a2 + 11108) <= 0 )
      return 0;
    while ( 1 )
    {
      v9 = 0;
      if ( v7 <= 0 )
      {
LABEL_20:
        if ( v7 >= 7 )
        {
          v22 = v7 - 7;
          if ( v22 == 1000 )
            return 31;
          v23 = sub_180025470(0x40u);
          v24 = 8LL * v22 + 1184;
          *(_QWORD *)(v24 + *v6) = v23;
          if ( v23 == nullptr )
            return 26;
          v21 = *(void **)(*v6 + v24);
          v19 = 1000;
          v20 = (_BYTE *)(65LL * v8 + a2 + 626);
        }
        else
        {
          v19 = 64;
          v20 = (_BYTE *)(65LL * v8 + a2 + 626);
          v21 = (void *)(65LL * v7 + v5 + 722);
        }
        sub_18002F740(v21, v20, v19);
      }
      else
      {
        v10 = (unsigned __int8 **)(v5 + 1128);
        while ( 1 )
        {
          v11 = 65LL * v8 + a2 + 626;
          if ( v9 >= 7 )
          {
            v16 = *v10;
            v17 = v11 - (_QWORD)*v10;
            do
            {
              v18 = v16[v17];
              v15 = *v16 - v18;
              if ( v15 != 0 )
                break;
              ++v16;
            }
            while ( v18 != 0 );
          }
          else
          {
            v12 = (unsigned __int8 *)(65LL * v9 + v5 + 722);
            v13 = v11 - (_QWORD)v12;
            do
            {
              v14 = v12[v13];
              v15 = *v12 - v14;
              if ( v15 != 0 )
                break;
              ++v12;
            }
            while ( v14 != 0 );
          }
          if ( v15 == 0 )
            break;
          ++v9;
          ++v10;
          if ( v9 >= v7 )
            goto LABEL_20;
        }
      }
      ++v8;
      ++*(_DWORD *)(*v6 + 11204LL);
      v5 = *v6;
      v7 = *(_DWORD *)(*v6 + 11204LL);
      if ( v8 >= *(_DWORD *)(a2 + 11108) )
        return 0;
    }
  }
  *(_DWORD *)(v5 + 11204) = *(_DWORD *)(a2 + 11108);
  if ( *(int *)(a2 + 11108) > 0 )
  {
    do
    {
      sub_18002F740((void *)(*v6 + 722LL + 65LL * v4), (_BYTE *)(65LL * v4 + a2 + 626), 64);
      ++v4;
    }
    while ( v4 < *(_DWORD *)(a2 + 11108) );
  }
  return 0;
}
