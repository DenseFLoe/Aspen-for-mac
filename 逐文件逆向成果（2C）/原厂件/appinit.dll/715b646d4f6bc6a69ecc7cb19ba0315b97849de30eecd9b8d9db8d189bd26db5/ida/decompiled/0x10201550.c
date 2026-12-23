char *__thiscall std::ctype<char>::do_tolower(std::ctype<char> *this, char *a2, char *a3)
{
  char *v3; // esi
  const _Ctypevec *v4; // ebx

  v3 = a2;
  if ( a2 != a3 )
  {
    v4 = (const _Ctypevec *)((char *)this + 8);
    do
    {
      *v3 = _Tolower((unsigned __int8)*v3, v4);
      ++v3;
    }
    while ( v3 != a3 );
  }
  return v3;
}
