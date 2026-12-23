char *__fastcall pairNode::getString(pairNode *this, char *a2, char *a3)
{
  char *result; // rax

  result = (char *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 16LL))(
                     *((_QWORD *)this + 1),
                     a2);
  if ( result < a3 )
    return (*(char *(__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 16LL))(
             *((_QWORD *)this + 2),
             result,
             a3);
  return result;
}
