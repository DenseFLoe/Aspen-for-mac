__int64 *__fastcall sub_1802E9030(__int64 *a1)
{
  unsigned __int8 *v2; // [rsp+30h] [rbp-68h]
  _BYTE *v3; // [rsp+38h] [rbp-60h]
  unsigned __int8 *v4; // [rsp+40h] [rbp-58h]
  _QWORD v5[3]; // [rsp+80h] [rbp-18h] BYREF

  if ( (unsigned __int64)a1[3] < 0x10 )
    v3 = a1;
  else
    v3 = (_BYTE *)*a1;
  if ( (unsigned __int64)a1[3] < 0x10 )
    v2 = (unsigned __int8 *)a1;
  else
    v2 = (unsigned __int8 *)*a1;
  if ( (unsigned __int64)a1[3] < 0x10 )
    v4 = (unsigned __int8 *)a1;
  else
    v4 = (unsigned __int8 *)*a1;
  sub_1802DB0A0(v5, v4, &v2[a1[2]], v3, (__int64 (__fastcall *)(_QWORD))sub_1802EFFE0);
  return a1;
}
