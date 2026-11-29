#!/bin/sh
# 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
# Tests for the release of the running theme before a Wi-Fi scan: a check on
# the sources (WebPortal.cpp). Needs node; no libraries.
set -eu
cd "$(dirname "$0")/../.."
node tests/release/test_wiring.js
echo "release tests: all passed"
