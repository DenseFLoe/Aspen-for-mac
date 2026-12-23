void __cdecl sub_102D2753()
{
  std::_Fac_node *v0; // ecx
  std::_Fac_node *v1; // esi

  while ( 1 )
  {
    v1 = std::_Fac_head;
    if ( std::_Fac_head == nullptr )
      break;
    v0 = std::_Fac_head;
    std::_Fac_head = *(std::_Fac_node **)std::_Fac_head;
    std::_Fac_node::~_Fac_node(v0);
    operator delete(v1);
  }
}
