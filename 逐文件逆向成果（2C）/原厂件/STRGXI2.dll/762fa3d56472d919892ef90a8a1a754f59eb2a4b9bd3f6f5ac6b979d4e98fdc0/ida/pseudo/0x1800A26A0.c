__int64 __fastcall sub_1800A26A0(int a1, int a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // ecx
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  char Buffer; // [rsp+40h] [rbp-428h] BYREF
  __int64 v17; // [rsp+41h] [rbp-427h]
  char v18; // [rsp+49h] [rbp-41Fh]
  _BYTE v19[1024]; // [rsp+50h] [rbp-418h] BYREF

  Buffer = byte_180526B6D;
  v17 = 0;
  v18 = 0;
  v19[0] = 0;
  v4 = sub_18001E0F0();
  snprintf(&Buffer, 9u, "%d", v4);
  result = sub_18011B170(
             a1,
             a2,
             (unsigned int)&Buffer,
             (unsigned int)aActivateCommut,
             (__int64)aDummy_7,
             (__int64)v19,
             2);
  if ( (_DWORD)result == 0 )
    return 0;
  if ( (unsigned int)result > 0xE || (v6 = 16424, !_bittest(&v6, (unsigned __int8)result)) )
  {
    if ( (_DWORD)result != -939519992 )
    {
      v7 = v19;
      do
      {
        v8 = v7[aCommuterCodeDo_0 - v19];
        v9 = *v7 - v8;
        if ( v9 != 0 )
          break;
        ++v7;
      }
      while ( v8 != 0 );
      if ( v9 != 0 )
      {
        v10 = v19;
        do
        {
          v11 = v10[aDifferentAppli_14 - v19];
          v12 = *v10 - v11;
          if ( v12 != 0 )
            break;
          ++v10;
        }
        while ( v11 != 0 );
        if ( v12 != 0 )
        {
          v13 = v19;
          do
          {
            v14 = v13[aNotSupported_8 - v19];
            v15 = *v13 - v14;
            if ( v15 != 0 )
              break;
            ++v13;
          }
          while ( v14 != 0 );
          result = 1;
          if ( v15 == 0 )
            return 91;
        }
        else
        {
          return 18;
        }
      }
      else
      {
        return 70;
      }
    }
  }
  return result;
}
