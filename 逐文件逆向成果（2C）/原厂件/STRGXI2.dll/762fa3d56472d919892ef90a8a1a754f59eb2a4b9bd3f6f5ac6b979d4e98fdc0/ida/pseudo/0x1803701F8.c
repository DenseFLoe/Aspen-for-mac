_QWORD *__fastcall CreateFrameInfo(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  *a1 = a2;
  if ( (unsigned __int64)a1 >= *(_QWORD *)(getptd() + 288) )
    v3 = 0;
  else
    v3 = *(_QWORD *)(getptd() + 288);
  a1[1] = v3;
  *(_QWORD *)(getptd() + 288) = a1;
  return a1;
}
