int __usercall _cintrindisp1@<eax>(int a1@<edx>, __int16 a2@<cx>, double a3@<st0>)
{
  bool v3; // zf
  __int16 v4; // fps
  int savedregs; // [esp+2D4h] [ebp+0h] BYREF

  v3 = (unsigned __int8)__acrt_has_user_matherr() == 0;
  _trandisp1(a1, a2, (int)&savedregs, v4, a3);
  return cintrinexit();
}
