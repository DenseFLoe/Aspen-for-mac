__int64 __fastcall sub_18005E120(int a1, _BYTE *a2, int a3, _BYTE *a4)
{
  _QWORD *v6; // r14
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // ebp
  int v11; // ebx
  __int64 v12; // r12
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-D8h]
  _BYTE v19[112]; // [rsp+30h] [rbp-C8h] BYREF

  if ( a2 == nullptr || a4 == nullptr )
    return 1;
  v6 = &qword_1804FC650[a1];
  if ( *(_DWORD *)(*v6 + 11204LL) != 0 )
  {
    v8 = a3;
    memset(a2, 0, a3);
    v9 = *v6;
    v10 = 0;
    if ( *(int *)(*v6 + 11204LL) > 0 )
    {
      v11 = a3 - 1;
      v12 = 0;
      v13 = -56;
      v17 = v11;
      do
      {
        memset(v19, 0, 0x64u);
        if ( v10 >= 7 )
        {
          if ( (unsigned int)sub_18001C680(*(_QWORD *)(v12 + v9 + 1184)) != 0 )
          {
            v12 = v13;
            sub_1800AF060(*(_QWORD *)(v13 + *v6 + 1184), v19, 100);
          }
          else
          {
            sub_18002F740(v19, (_BYTE *)(65LL * v10 + *v6 + 722LL), 100);
          }
        }
        else
        {
          v14 = 65LL * v10;
          if ( (unsigned int)sub_18001C680(v14 + v9 + 722) != 0 )
            sub_1800AF060(v14 + *v6 + 722LL, v19, 100);
          else
            sub_18002F740(v19, (_BYTE *)(v14 + *v6 + 722LL), 100);
          v11 = v17;
        }
        sub_18002F7A0(v19, a4, 100);
        v15 = -1;
        do
          ++v15;
        while ( a2[v15] != 0 );
        v16 = -1;
        do
          ++v16;
        while ( v19[v16] != 0 );
        if ( (int)v16 + (int)v15 > v11 )
          break;
        sub_18002F7A0(a2, v19, v8);
        v9 = *v6;
        ++v10;
        v13 += 8;
      }
      while ( v10 < *(_DWORD *)(*v6 + 11204LL) );
    }
    return 0;
  }
  else
  {
    sub_18002F740(a2, asc_18049BCE8, a3);
    return 0;
  }
}
