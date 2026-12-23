__int64 __fastcall std::_String_iterator<std::_String_val<std::_Simple_types<char>>>::operator-(
        std::_String_iterator<class std::_String_val<struct std::_Simple_types<char>>> *this,
        const std::_String_const_iterator<class std::_String_val<struct std::_Simple_types<char>>> *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)this;
  return std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>::operator-(
           (std::_String_const_iterator<class std::_String_val<struct std::_Simple_types<char>>> *)v3,
           a2);
}
