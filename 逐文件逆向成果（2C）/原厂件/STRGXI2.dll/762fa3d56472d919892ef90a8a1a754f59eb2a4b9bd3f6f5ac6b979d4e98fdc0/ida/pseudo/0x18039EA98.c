static DNameStatusNode *__fastcall DNameStatusNode::make(unsigned int a1)
{
  if ( (dword_180550950 & 1) == 0 )
  {
    dword_180550928 = 1;
    dword_180550950 |= 1u;
    dword_18055092C = 4;
    qword_180550918 = 0;
    qword_180550938 = 2;
    qword_180550948 = 3;
    qword_180550910[0] = (__int64)&DNameStatusNode::`vftable';
    qword_180550920 = (__int64)&DNameStatusNode::`vftable';
    qword_180550930 = (__int64)&DNameStatusNode::`vftable';
    qword_180550940 = (__int64)&DNameStatusNode::`vftable';
  }
  if ( a1 > 3 )
    return (DNameStatusNode *)&qword_180550940;
  else
    return (DNameStatusNode *)&qword_180550910[2 * (int)a1];
}
