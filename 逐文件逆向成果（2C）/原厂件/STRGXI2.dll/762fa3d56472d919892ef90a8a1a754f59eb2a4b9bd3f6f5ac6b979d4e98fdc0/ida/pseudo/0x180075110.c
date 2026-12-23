__int64 __fastcall sub_180075110(int a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  _QWORD *v6; // r10
  unsigned int v8; // r11d
  int v9; // ebx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // ecx

  v5 = 0;
  v6 = *(_QWORD **)(qword_18056F5A0[a1] + 8088LL);
  v8 = 0;
  v9 = 0;
  if ( v6 != nullptr )
  {
    while ( v9 < a4 )
    {
      v10 = (unsigned __int8 *)(v6 + 4);
      do
      {
        v11 = v10[a2 - (_QWORD)(v6 + 4)];
        v12 = *v10 - v11;
        if ( v12 != 0 )
          break;
        ++v10;
      }
      while ( v11 != 0 );
      if ( v12 == 0 )
      {
        v13 = *v6;
        if ( a3 != 0 )
          v14 = *(_DWORD *)(v13 + 160) - *(_DWORD *)(v13 + 164);
        else
          v14 = *(_DWORD *)(v13 + 164);
        if ( v14 != a5 || (++v5, v5 > 1) )
        {
          if ( v14 >= -1 - v8 )
            return 0xFFFFFFFFLL;
          v8 += v14;
        }
        ++v9;
      }
      v6 = (_QWORD *)v6[8];
      if ( v6 == nullptr )
        return v8;
    }
  }
  return v8;
}
