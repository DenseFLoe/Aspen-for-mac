__int64 __fastcall sub_1802F5D20(unsigned __int8 *a1, unsigned __int8 *a2)
{
  int v3; // [rsp+20h] [rbp-38h]
  int v4; // [rsp+24h] [rbp-34h]
  int v5; // [rsp+28h] [rbp-30h]
  int C; // [rsp+2Ch] [rbp-2Ch]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch] BYREF
  _DWORD v11[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v12 = a1;
  while ( 1 )
  {
    while ( 1 )
    {
      C = tolower(*v12);
      v5 = tolower(*v13);
      if ( C == 0 || v5 == 0 )
      {
        v3 = C - v5;
        if ( C - v5 >= 0 )
        {
          if ( v3 > 0 )
            return 1;
        }
        else
        {
          return (unsigned int)-1;
        }
        return (unsigned int)v3;
      }
      if ( isdigit(C) == 0 || isdigit(v5) == 0 )
        break;
      v9 = sub_1802F5E90(&v12, &v10);
      v4 = v9 - sub_1802F5E90(&v13, v11);
      if ( v4 == 0 )
        v4 = v11[0] - v10;
      if ( v4 != 0 )
      {
        if ( v4 <= 0 )
          return (unsigned int)-1;
        else
          return 1;
      }
    }
    if ( C != v5 )
      break;
    ++v12;
    ++v13;
  }
  if ( C - v5 <= 0 )
    return (unsigned int)-1;
  else
    return 1;
}
