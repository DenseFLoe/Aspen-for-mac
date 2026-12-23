std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_1802A0360(
        __int64 a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        void **a3)
{
  sub_18029F890((__int64)(a3 + 4), *(_QWORD *)(a1 + 8), (__int64)a3);
  sub_18024CA80(a1, *(_QWORD *)(a1 + 8) - 32LL, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 32LL;
  sub_1802A0080((const struct std::_Container_base0 *)a1, a2, a3);
  return a2;
}
