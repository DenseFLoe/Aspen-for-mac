std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_1802CFF50(
        __int64 a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        void **a3)
{
  sub_1802CCB70((__int64)a3 + 4, *(_QWORD *)(a1 + 8), (__int64)a3);
  sub_1802CE300(a1, *(_QWORD *)(a1 + 8) - 4LL, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 4LL;
  sub_1802CECB0((const struct std::_Container_base0 *)a1, a2, a3);
  return a2;
}
