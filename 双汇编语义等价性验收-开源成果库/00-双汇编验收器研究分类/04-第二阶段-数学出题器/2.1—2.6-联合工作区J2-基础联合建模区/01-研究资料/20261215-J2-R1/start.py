import angr, pyvex, claripy, cozy, importlib.util, importlib.metadata as im, platform
print(platform.platform(), [(n,im.version(n)) for n in ("angr","pyvex","claripy","z3-solver","unicorn")])
print(cozy.analysis.Comparison,cozy.project.Project,importlib.util.find_spec("triton"))
print(angr.load_shellcode(bytes.fromhex("0fb60101d0f6c2017402ffc0c3"),arch='amd64').factory.block(0).vex)
