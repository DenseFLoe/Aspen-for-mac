wchar_t *__fastcall std::wstring::back(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v1; // rax
  _QWORD *v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h] BYREF

  v1 = sub_180253390(
         (__int64)this,
         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v4);
  v2 = sub_1802B0770(v1, &v5, 1);
  return (wchar_t *)sub_18024A4F0((__int64)v2);
}
