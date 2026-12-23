// attributes: thunk
void __stdcall NdrStubForwardingFunction(
        IRpcStubBuffer *This,
        IRpcChannelBuffer *pChannel,
        PRPC_MESSAGE pmsg,
        DWORD *pdwStubPhase)
{
  __imp_NdrStubForwardingFunction(This, pChannel, pmsg, pdwStubPhase);
}
