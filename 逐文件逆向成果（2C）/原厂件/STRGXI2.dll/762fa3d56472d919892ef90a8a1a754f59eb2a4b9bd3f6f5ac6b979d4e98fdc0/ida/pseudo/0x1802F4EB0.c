unsigned __int64 __fastcall sub_1802F4EB0(unsigned __int8 *a1)
{
  unsigned __int64 result; // rax

  try
  {
    result = *a1;
    if ( *a1 == 0 )
    {
      result = (unsigned __int64)a1;
      if ( *((int *)a1 + 2) < 0 )
      {
        result = *((_QWORD *)a1 + 4) == 0;
        if ( *((_QWORD *)a1 + 4) != 0 )
        {
          sub_1802517E0((__int64 *)a1 + 6);
          result = (unsigned __int64)a1;
          *a1 = 1;
        }
      }
    }
  }
  catch ( ... )
  {
  }
  return result;
}
