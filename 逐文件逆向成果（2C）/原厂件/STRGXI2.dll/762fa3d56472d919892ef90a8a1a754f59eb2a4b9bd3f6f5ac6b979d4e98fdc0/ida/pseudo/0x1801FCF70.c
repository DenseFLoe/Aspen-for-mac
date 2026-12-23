__int64 __fastcall sub_1801FCF70(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0:
      result = sub_1801FB800(a1, a2, (__int64 *)a3, 1);
      break;
    case 1:
      result = sub_1801FB6A0(a1, a3);
      break;
    case 2:
      result = sub_1801FB800(a1, a2, (__int64 *)a3, 0);
      break;
    case 3:
      result = sub_1801FBA80((__int64)a1, (__int64)a2, (__int64 *)a3);
      break;
    case 5:
      result = sub_1801FBDC0((__int64)a1, a2, a3);
      break;
    case 6:
      result = sub_1801FBC00(a1, a2, a3);
      break;
    default:
      result = 3516;
      break;
  }
  return result;
}
