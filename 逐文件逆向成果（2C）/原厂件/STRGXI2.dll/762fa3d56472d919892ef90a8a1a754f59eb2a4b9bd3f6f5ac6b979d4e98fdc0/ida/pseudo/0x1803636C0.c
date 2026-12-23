// Hidden C++ exception states: #wind=1
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v7; // rax
  const _Collvec *v8; // rdi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rcx
  wchar_t *v10; // rax
  wchar_t *v11; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v12; // rcx

  *((_QWORD *)a2 + 3) = 7;
  *((_QWORD *)a2 + 2) = 0;
  *(_WORD *)a2 = 0;
  v7 = a4 - a3;
  if ( v7 != 0 )
  {
    v8 = a1 + 1;
    while ( 1 )
    {
      if ( v7 > *((_QWORD *)a2 + 2) )
      {
        std::wstring::append(a2, v7 - *((_QWORD *)a2 + 2), 0);
      }
      else
      {
        *((_QWORD *)a2 + 2) = v7;
        v9 = *((_QWORD *)a2 + 3) < 8u
           ? a2
           : *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
        *((_WORD *)v9 + v7) = 0;
      }
      v10 = *((_QWORD *)a2 + 3) < 8u ? (wchar_t *)a2 : *(wchar_t **)a2;
      v11 = *((_QWORD *)a2 + 3) < 8u ? (wchar_t *)a2 : *(wchar_t **)a2;
      v7 = Wcsxfrm(v11, &v10[*((_QWORD *)a2 + 2)], a3, a4, v8);
      if ( v7 <= *((_QWORD *)a2 + 2) )
        break;
      if ( v7 == 0 )
        goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    if ( v7 > *((_QWORD *)a2 + 2) )
    {
      std::wstring::append(a2, v7 - *((_QWORD *)a2 + 2), 0);
      return a2;
    }
  }
  *((_QWORD *)a2 + 2) = v7;
  if ( *((_QWORD *)a2 + 3) < 8u )
    v12 = a2;
  else
    v12 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2;
  *((_WORD *)v12 + v7) = 0;
  return a2;
}
