// Alternative name is '??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ'
void __thiscall Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax

  v2 = *(this + 5);
  if ( v2 >= 0x10 )
  {
    v3 = (_DWORD *)*this;
    if ( v2 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  *(this + 4) = 0;
  *(this + 5) = 15;
  *(_BYTE *)this = 0;
}
