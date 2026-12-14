"""Complete the same independent matrix after the first unread-build process exited without a receipt."""
from r05_case import *
from r05_bind import verify
def run():
    first=js(OUT/"log/input_unused_build.meta.json")
    assert first["rc"]==2147942406 and first["stdout"]["size"]==0 and first["stderr"]["size"]==0
    files0=files(OUT/"ic/unread_build")
    assert "receipt.json" not in files0
    source=(OUT/"r05_inputs.py").read_text("utf8")
    assert source.count("ic/unread_build")==source.count("input_unused_build")==1
    retry=source.replace("ic/unread_build","ic/unread_retry").replace("input_unused_build","input_unused_retry")
    keep(OUT/"r05_inputs_retry.py",retry.encode())
    keepjson(OUT/"unread-interruption.json",dict(first=first,old_tree=info(files0),old_script=fh(OUT/"r05_inputs.py"),
       retry=fh(OUT/"r05_inputs_retry.py"),delta="Only output directory and log label changed. Keep first process data unaltered. No usable receipt."))
    import r05_inputs_retry
    r05_inputs_retry.tests()
    assert all(r["agrees"] for r in js(OUT/"input-results.json"))
if __name__=="__main__":run()

