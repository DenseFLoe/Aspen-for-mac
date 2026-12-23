__int64 __fastcall ftbuf(int a1, FILE *a2)
{
  __int64 result; // rax

  if ( a1 != 0 && (a2->_flag & 0x1000) != 0 )
  {
    result = flush(a2);
    a2->_flag &= 0xFFFFEEFF;
    a2->_bufsiz = 0;
    a2->_ptr = nullptr;
    a2->_base = nullptr;
  }
  return result;
}
