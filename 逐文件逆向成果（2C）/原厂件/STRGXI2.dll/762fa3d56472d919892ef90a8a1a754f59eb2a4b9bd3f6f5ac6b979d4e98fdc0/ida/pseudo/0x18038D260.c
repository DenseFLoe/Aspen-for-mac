// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1165(FILE *a1)
{
  if ( --a1->_cnt < 0 )
    return (unsigned int)filbuf(a1);
  else
    return *(unsigned __int8 *)a1->_ptr++;
}
