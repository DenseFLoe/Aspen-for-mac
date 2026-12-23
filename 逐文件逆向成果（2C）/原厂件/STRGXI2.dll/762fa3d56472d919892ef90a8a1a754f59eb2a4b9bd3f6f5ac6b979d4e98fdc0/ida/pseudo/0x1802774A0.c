_DWORD *__fastcall sub_1802774A0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // rax

  if ( a2 != nullptr && a3 != nullptr )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
    a2[4] = a3[4];
    a2[5] = a3[5];
    a2[6] = a3[6];
    a2[7] = a3[7];
    a2[8] = a3[8];
    return a2;
  }
  return result;
}
