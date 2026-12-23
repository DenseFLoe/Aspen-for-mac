// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D8820(__int64 a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  char v5; // [rsp+20h] [rbp-C8h]
  __int64 v6; // [rsp+28h] [rbp-C0h]
  unsigned __int64 k; // [rsp+30h] [rbp-B8h]
  unsigned __int64 j; // [rsp+38h] [rbp-B0h]
  unsigned int v9; // [rsp+40h] [rbp-A8h]
  __int64 i; // [rsp+48h] [rbp-A0h]
  char *v11; // [rsp+50h] [rbp-98h]
  _BYTE *v12; // [rsp+60h] [rbp-88h]
  _BYTE *v13; // [rsp+68h] [rbp-80h]
  _BYTE *v14; // [rsp+70h] [rbp-78h]
  char v15; // [rsp+78h] [rbp-70h]
  char v16; // [rsp+80h] [rbp-68h]
  _QWORD v17[3]; // [rsp+B0h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+C8h] [rbp-20h]

  for ( i = 0; a4[i] != 0; ++i )
  {
    if ( a4[i] == *a4 )
      ++a3;
  }
  v17[2] = 0;
  v18 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
  std::string::assign((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, a3, 0);
  v9 = 0xFFFFFFFE;
  for ( j = 1; ; ++j )
  {
    v5 = 0;
    v6 = 0;
    for ( k = 0; k < a3; ++k )
    {
      while ( a4[v6] != 0 && a4[v6] != *a4 )
        ++v6;
      if ( v18 < 0x10 )
        v13 = v17;
      else
        v13 = (_BYTE *)v17[0];
      if ( v13[k] != 0 )
      {
        if ( v18 < 0x10 )
          v11 = (char *)v17;
        else
          v11 = (char *)v17[0];
        v6 += v11[k];
      }
      else
      {
        v6 += j;
        if ( a4[v6] != *a4 && a4[v6] != 0 )
        {
          if ( (unsigned __int8)sub_1802EF000(a1, a2) != 0 )
            goto LABEL_35;
          if ( *(_BYTE *)(a1 + 8) == 0 )
            sub_1802EDA90(a1);
          if ( a4[v6] == *(char *)(a1 + 9) )
          {
            v5 = 1;
          }
          else
          {
LABEL_35:
            if ( j >= 0x7F )
              v15 = 127;
            else
              v15 = j;
            if ( v18 < 0x10 )
              v14 = v17;
            else
              v14 = (_BYTE *)v17[0];
            v14[k] = v15;
          }
        }
        else
        {
          if ( j >= 0x7F )
            v16 = 127;
          else
            v16 = j;
          if ( v18 < 0x10 )
            v12 = v17;
          else
            v12 = (_BYTE *)v17[0];
          v12[k] = v16;
          v9 = k;
        }
      }
    }
    if ( v5 == 0 || (unsigned __int8)sub_1802EF000(a1, a2) != 0 )
      break;
    sub_1802ED880(a1);
    v9 = 0xFFFFFFFF;
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
  return v9;
}
