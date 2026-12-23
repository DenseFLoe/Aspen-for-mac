char *__fastcall charNode::getString(charNode *this, char *a2, char *a3)
{
  if ( a2 < a3 )
    *a2++ = *((_BYTE *)this + 8);
  return a2;
}
