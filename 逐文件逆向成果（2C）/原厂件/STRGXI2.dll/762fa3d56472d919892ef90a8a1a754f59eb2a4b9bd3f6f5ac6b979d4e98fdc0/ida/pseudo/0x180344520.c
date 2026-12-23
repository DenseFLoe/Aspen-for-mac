struct std::_Fac_node *__fastcall std::_Fac_node::_Fac_node(
        std::_Fac_node *this,
        struct std::_Fac_node *a2,
        struct std::_Facet_base *a3)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  return this;
}
