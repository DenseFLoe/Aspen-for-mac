_DWORD *__thiscall sub_101F8620(_DWORD *this, int a2)
{
  _DWORD *v3; // ebx
  _DWORD *v4; // edx
  _DWORD *v5; // edi
  _DWORD *v6; // eax
  _DWORD *v7; // ebx
  _DWORD *v8; // esi
  _DWORD *v9; // edi
  _DWORD *v10; // ecx
  _DWORD *v11; // edx

  if ( a2 != 0 )
  {
    *this = &unk_102D4AD4;
    *(this + 4) = &unk_102D4ADC;
    *(this + 28) = 0;
    *(this + 36) = 0;
    *(this + 37) = 0;
    *(this + 38) = 0;
    *(this + 26) = &std::ios::`vftable';
  }
  v3 = this + 6;
  sub_101F8020(this, (int)(this + 6), 0, 0);
  v4 = this + 4;
  *(_DWORD *)((char *)v4 + *(_DWORD *)(*(this + 4) + 4)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)v4 + *(_DWORD *)(*(this + 4) + 4) - 4) = *(_DWORD *)(*(this + 4) + 4) - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::iostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 32;
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 104;
  *v3 = &std::streambuf::`vftable';
  v5 = operator new(8u);
  if ( v5 != nullptr )
    v5[1] = std::locale::_Init(true);
  else
    v5 = nullptr;
  v6 = this + 6;
  *(this + 19) = v5;
  v7 = this + 7;
  *(this + 9) = this + 7;
  v8 = this + 8;
  v6[4] = v8;
  v9 = v6 + 5;
  v6[7] = v6 + 5;
  v10 = v6 + 6;
  v6[8] = v6 + 6;
  v11 = v6 + 9;
  v6[11] = v6 + 9;
  v6 += 10;
  *(this + 18) = v6;
  *v8 = 0;
  *v10 = 0;
  *v6 = 0;
  *v7 = 0;
  *v9 = 0;
  *v11 = 0;
  *(this + 6) = &std::stringbuf::`vftable';
  *(this + 20) = 0;
  *(this + 21) = 0;
  return this;
}
