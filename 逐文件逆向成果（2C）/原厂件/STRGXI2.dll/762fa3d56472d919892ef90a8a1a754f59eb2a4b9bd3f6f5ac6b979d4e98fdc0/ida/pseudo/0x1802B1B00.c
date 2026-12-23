HRESULT __fastcall sub_1802B1B00(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( a2 != 0 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= a3 )
    {
      *a1 = a3 * a2;
      return 0;
    }
    else
    {
      return HRESULT_FROM_WIN32(0x216u);
    }
  }
  else
  {
    *a1 = 0;
    return 0;
  }
}
