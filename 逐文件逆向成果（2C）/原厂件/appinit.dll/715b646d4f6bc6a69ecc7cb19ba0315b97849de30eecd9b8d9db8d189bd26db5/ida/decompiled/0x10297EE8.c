void __thiscall std::ios_base::_Callfns(std::ios_base *this, enum std::ios_base::event a2)
{
  int **i; // edi

  for ( i = *((int ***)this + 11); i != nullptr; i = (int **)*i )
    ((void (__cdecl *)(enum std::ios_base::event, std::ios_base *, int *))i[2])(a2, this, i[1]);
}
