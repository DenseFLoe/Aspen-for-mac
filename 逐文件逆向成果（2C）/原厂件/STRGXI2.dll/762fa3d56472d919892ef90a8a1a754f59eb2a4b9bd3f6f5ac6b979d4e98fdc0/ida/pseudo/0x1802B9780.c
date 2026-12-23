__int64 __fastcall sub_1802B9780(__int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  if ( qword_1804EDDF8 != nullptr )
    v4 = qword_1804EDDF8();
  if ( v4 >= 0 )
    return (unsigned int)sub_1802B97E0(&unk_1804EDEC0, a2, a3);
  return (unsigned int)v4;
}
