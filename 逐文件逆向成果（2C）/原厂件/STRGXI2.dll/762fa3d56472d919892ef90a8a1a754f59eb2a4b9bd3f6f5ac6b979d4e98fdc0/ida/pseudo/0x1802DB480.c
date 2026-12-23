// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802DB480(_QWORD *a1, const char *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h]

  v4 = sub_1802E0F10();
  sub_1802DB400(a1, v4);
  if ( (unsigned __int8)sub_1802DD540(a1, a2) == 0 )
  {
    if ( a2 != nullptr )
      v3 = strlen(a2);
    else
      v3 = 0;
    sub_1802E8A30(a1, a2, v3);
  }
  return a1;
}
