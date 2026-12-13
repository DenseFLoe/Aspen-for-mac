"""Build all probed entry points on 4 KiB boundaries, no runtime code modification."""
import build
if __name__=='__main__':build.main(aligned=True)
