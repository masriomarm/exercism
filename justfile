set shell := ["nu", "-l", "-c"]
set no-cd

default:
    @just --choose --chooser 'fz --preview "just --show {}"'

[confirm]
submit:
    exercism submit

run:
    make test
