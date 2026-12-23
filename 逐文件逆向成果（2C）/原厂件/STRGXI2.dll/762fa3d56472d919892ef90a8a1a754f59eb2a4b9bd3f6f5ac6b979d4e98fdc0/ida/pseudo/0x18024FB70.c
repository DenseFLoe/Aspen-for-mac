__int64 __fastcall std::string::_Pdif(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v4 = a1;
  if ( a1 != 0 )
    return std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>::operator-(
             (std::_String_const_iterator<class std::_String_val<struct std::_Simple_types<char>>> *)&v4,
             (const struct std::_String_const_iterator<class std::_String_val<struct std::_Simple_types<char>>> *)&v5);
  else
    return 0;
}
