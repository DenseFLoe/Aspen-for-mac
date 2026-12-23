int sub_10061260()
{
  int result; // eax
  CHAR v1[260]; // [esp+Ch] [ebp-108h] BYREF

  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aMycomnmutex);
  qmemcpy(aMycomnmutex, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aMyrequestmutex);
  qmemcpy(aMyrequestmutex, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aMyrequestevent);
  qmemcpy(aMyrequestevent, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aMyresponseeven);
  qmemcpy(aMyresponseeven, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSpnservDat);
  qmemcpy(aSpnservDat, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSpservDat);
  qmemcpy(aSpservDat, v1, 260);
  memset(v1, 0, sizeof(v1));
  result = wsprintfA(v1, "%s%s", aGlobal_0, aMyserverproclc);
  qmemcpy(aMyserverproclc, v1, 260);
  return result;
}
