// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::collate<char>::do_transform(
        const _Collvec *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const char *a3,
        const char *a4)
{
  size_t v7; // rax
  const _Collvec *v8; // rbp
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rcx
  char *v10; // rax
  char *v11; // rcx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rcx

  *((_QWORD *)a2 + 3) = 15;
  *((_QWORD *)a2 + 2) = 0;
  *(_BYTE *)a2 = 0;
  v7 = a4 - a3;
  if ( a4 == a3 )
  {
LABEL_17:
    if ( v7 > *((_QWORD *)a2 + 2) )
    {
      std::string::append(a2, v7 - *((_QWORD *)a2 + 2), 0);
      return a2;
    }
  }
  else
  {
    v8 = a1 + 1;
    while ( 1 )
    {
      if ( v7 > *((_QWORD *)a2 + 2) )
      {
        std::string::append(a2, v7 - *((_QWORD *)a2 + 2), 0);
      }
      else
      {
        *((_QWORD *)a2 + 2) = v7;
        v9 = *((_QWORD *)a2 + 3) < 0x10u
           ? a2
           : *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a2;
        *((_BYTE *)v9 + v7) = 0;
      }
      v10 = *((_QWORD *)a2 + 3) < 0x10u ? (char *)a2 : *(char **)a2;
      v11 = *((_QWORD *)a2 + 3) < 0x10u ? (char *)a2 : *(char **)a2;
      v7 = Strxfrm(v11, &v10[*((_QWORD *)a2 + 2)], a3, a4, v8);
      if ( v7 <= *((_QWORD *)a2 + 2) )
        break;
      if ( v7 == 0 )
        goto LABEL_17;
    }
  }
  *((_QWORD *)a2 + 2) = v7;
  if ( *((_QWORD *)a2 + 3) < 0x10u )
    v12 = a2;
  else
    v12 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a2;
  *((_BYTE *)v12 + v7) = 0;
  return a2;
}
