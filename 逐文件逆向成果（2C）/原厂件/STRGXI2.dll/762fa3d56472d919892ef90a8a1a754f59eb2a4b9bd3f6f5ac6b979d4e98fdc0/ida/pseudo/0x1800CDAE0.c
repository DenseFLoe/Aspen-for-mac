__int64 __fastcall sub_1800CDAE0(int a1, __int64 a2, int a3, __int64 a4, int a5, int a6)
{
  int v6; // ebx
  unsigned int v8; // r10d
  int v9; // r11d
  unsigned __int8 *v11; // r9
  unsigned __int8 *v12; // rax
  int v13; // ecx
  int v14; // edx
  unsigned int v15; // ecx

  v6 = 0;
  v8 = 0;
  v9 = 0;
  if ( a5 != -1 )
    return (unsigned int)(a5 - a6);
  v11 = *(unsigned __int8 **)(qword_18056F5A0[a1] + 8088LL);
  if ( v11 != nullptr )
  {
    while ( v9 < a3 )
    {
      v12 = v11 + 32;
      do
      {
        v13 = v12[a2 - (_QWORD)(v11 + 32)];
        v14 = *v12 - v13;
        if ( v14 != 0 )
          break;
        ++v12;
      }
      while ( v13 != 0 );
      if ( v14 == 0 )
      {
        v15 = *(_DWORD *)(*(_QWORD *)v11 + 160LL);
        if ( v15 != a6 || (++v6, v6 > 1) )
        {
          if ( v15 >= -1 - v8 )
            return 0xFFFFFFFFLL;
          v8 += v15;
        }
        ++v9;
      }
      v11 = *((unsigned __int8 **)v11 + 8);
      if ( v11 == nullptr )
        return v8;
    }
  }
  return v8;
}
