set shell := ["nu", "-l", "-c"]
set no-cd

[default]
[private]
default:
    @just --choose --chooser 'fz --preview "just --show {}"'

[confirm]
submit:
    exercism submit
