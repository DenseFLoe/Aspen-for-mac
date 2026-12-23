int __thiscall std::codecvt<char,char,_Mbstatet>::do_length(
        std::codecvt<char, char, _Mbstatet> *this,
        _Mbstatet *a2,
        const char *a3,
        const char *a4,
        unsigned int a5)
{
  int result; // eax

  result = a5;
  if ( a4 - a3 < a5 )
    return a4 - a3;
  return result;
}
