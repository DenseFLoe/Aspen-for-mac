__int64 __fastcall std::collate<char>::do_compare(
        const _Collvec *this,
        const char *a2,
        const char *a3,
        const char *a4,
        char *a5)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = Strcoll(a2, a3, a4, a5, this + 1);
  result = v5 != 0;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
