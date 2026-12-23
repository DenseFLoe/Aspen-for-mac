__int64 __fastcall sub_1800CC500(int a1, _QWORD *a2, __int64 a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 result; // rax
  unsigned __int8 *v9; // rcx
  unsigned __int8 *v10; // rcx
  unsigned __int8 *v11; // rcx
  unsigned __int8 *v12; // rcx

  v5 = sub_18005DDD0(a1) - 1;
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        result = (unsigned int)(v7 - 1);
        if ( (_DWORD)result == 0 )
        {
          v9 = (unsigned __int8 *)a2[5];
          do
          {
            result = *v9;
            ++a3;
            ++v9;
            *(_BYTE *)(a3 - 1) = result;
          }
          while ( (_BYTE)result != 0 );
        }
      }
      else
      {
        v10 = (unsigned __int8 *)a2[4];
        do
        {
          result = *v10;
          ++a3;
          ++v10;
          *(_BYTE *)(a3 - 1) = result;
        }
        while ( (_BYTE)result != 0 );
      }
    }
    else
    {
      v11 = (unsigned __int8 *)a2[13];
      do
      {
        result = *v11;
        ++a3;
        ++v11;
        *(_BYTE *)(a3 - 1) = result;
      }
      while ( (_BYTE)result != 0 );
    }
  }
  else
  {
    v12 = (unsigned __int8 *)a2[2];
    do
    {
      result = *v12;
      ++a3;
      ++v12;
      *(_BYTE *)(a3 - 1) = result;
    }
    while ( (_BYTE)result != 0 );
  }
  return result;
}
