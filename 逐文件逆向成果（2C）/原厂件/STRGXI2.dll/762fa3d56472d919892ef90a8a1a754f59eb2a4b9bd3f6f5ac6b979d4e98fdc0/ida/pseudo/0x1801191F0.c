__int64 __fastcall sub_1801191F0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0:
      result = sub_180117A80(a1, a2, (__int64 *)a3, 1);
      break;
    case 1:
      result = sub_180117920(a1, a3);
      break;
    case 2:
      result = sub_180117A80(a1, a2, (__int64 *)a3, 0);
      break;
    case 3:
      result = sub_180117D00((__int64)a1, (__int64)a2, (__int64 *)a3);
      break;
    case 5:
      result = sub_180118040((__int64)a1, a2, a3);
      break;
    case 6:
      result = sub_180117E80(a1, a2, a3);
      break;
    default:
      result = 3516;
      break;
  }
  return result;
}
