int __thiscall sub_1020D270(FILE **this)
{
  if ( *(this + 19) == nullptr || ((int (__thiscall *)(FILE **, int))(*this)->_flag)(this, -1) == -1 )
    return 0;
  else
    return (fflush(*(this + 19)) >= 0) - 1;
}
