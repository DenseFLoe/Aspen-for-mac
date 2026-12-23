_BYTE *__fastcall sub_18017B900(__int64 a1, __int64 a2, int *a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE *result; // rax
  _BYTE *v11; // r15
  int v12; // r12d
  __int64 i; // r14
  char v14; // cl
  __int64 v15; // r14
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r15d
  __int64 v20; // rax
  __int64 v21; // rcx
  char *v22; // rdx
  char v23; // al
  int v24; // [rsp+20h] [rbp-1DA8h]
  _BYTE *v25; // [rsp+28h] [rbp-1DA0h]
  _BYTE v26[7504]; // [rsp+30h] [rbp-1D98h] BYREF

  if ( a1 == 0 || a2 == 0 || a3 == nullptr )
    return nullptr;
  if ( *a3 >= 0 )
  {
    v8 = -1;
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(v9 + a1) != 0 );
    if ( *a3 <= (int)v9 )
    {
      result = sub_180145A10(0x1D4Cu);
      v11 = result;
      v25 = result;
      if ( result != nullptr )
      {
        memset(result, 0, 0x1D4Cu);
        v12 = 0;
        if ( a4 != 0 )
        {
          v24 = 0;
          v15 = -1;
          do
            ++v15;
          while ( *(_BYTE *)(a2 + v15) != 0 );
          memset(v26, 0, 0x1D4Cu);
          v16 = 0;
          if ( (unsigned int)sub_18017B840((_BYTE *)(a1 + *a3 - (int)v15), a2) != 0 )
          {
            v19 = 0;
            do
            {
              v17 = *a3;
              if ( (int)v17 < 0 )
                break;
              if ( v16 >= 7499 )
                break;
              v26[v16] = *(_BYTE *)(v17 + a1 - 1);
              *a3 = v17 - 1;
              ++v19;
              ++v16;
            }
            while ( (unsigned int)sub_18017B840((_BYTE *)(a1 + (int)v17 - 1 - (int)v15), a2) != 0 );
            v24 = v19;
            v11 = v25;
          }
          v20 = -1;
          do
            ++v20;
          while ( *(_BYTE *)(a2 + v20) != 0 );
          *a3 -= v20;
          if ( v24 < 7500 )
          {
            if ( (unsigned __int64)v24 >= 0x1D4C )
              _report_rangecheckfailure(v18, v17);
            v26[v24] = 0;
          }
          do
            ++v8;
          while ( v26[v8] != 0 );
          v21 = 0;
          if ( (int)v8 > 0 )
          {
            v22 = &v26[(int)v8 - 1];
            v12 = v8;
            do
            {
              v23 = *v22;
              ++v21;
              --v22;
              v11[v21 - 1] = v23;
            }
            while ( v21 < (int)v8 );
          }
        }
        else
        {
          for ( i = 0; (unsigned int)sub_18017B840((_BYTE *)(a1 + *a3), a2) != 0; ++i )
          {
            v14 = *(_BYTE *)(*a3 + a1);
            if ( v14 == 0 )
              break;
            if ( i >= 7499 )
              break;
            v11[i] = v14;
            ++*a3;
            ++v12;
          }
          do
            ++v8;
          while ( *(_BYTE *)(a2 + v8) != 0 );
          *a3 += v8;
          if ( v12 >= 7500 )
            return v11;
        }
        v11[v12] = 0;
        return v11;
      }
      return result;
    }
  }
  return nullptr;
}
