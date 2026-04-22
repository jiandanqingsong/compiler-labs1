#!/bin/bash

# DO NOT MODIFY!
# If you need customized behavior, please create your own script.

if [[ $# -lt 1 ]]; then
    echo "usage: ./eval_lexer.sh  <input> [<summary>]"
    echo "       <input> can be one of 'easy' and 'normal'."
    echo "       <summary> can be one of 'no', 'yes', and 'verbose'. the default value is 'no'"
    exit 1
fi

CUR_DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" >/dev/null 2>&1 && pwd )"
TESTCASE="$1"

# Restrict input to only 'easy' or 'normal'
if [[ $TESTCASE == 'easy' || $TESTCASE == 'normal' ]]; then
    TESTCASE_DIR="$CUR_DIR/input/$TESTCASE"
else
    echo "[error] Invalid input. Only 'easy' or 'normal' are allowed."
    exit 1
fi

OUTPUT_DIR="$CUR_DIR/output_student/$TESTCASE"
OUTPUT_STD_DIR="$CUR_DIR/output_standard/$TESTCASE"
BUILD_DIR="$CUR_DIR/../../build"

# Make sure $OUTPUT_DIR exists.
mkdir -p "$OUTPUT_DIR"

# Generate a .parse_tree file for all .sysy files in the testcase dir.
SAVEIFS=$IFS
IFS=$(echo -en "\n\b")
for testcase in "$TESTCASE_DIR"/*.sysy
    do
    filename="$(basename $testcase)"
    echo "[info] Analyzing $filename"
    "$BUILD_DIR"/lexer "$testcase" > "$OUTPUT_DIR/${filename%.sysy}.out"
done

# Output a summary when requested.
if [[ ${2:-no} != "no" ]]; then
    echo "[info] Comparing..."
    if [[ ${2:-no} == "verbose" ]]; then
        diff "$OUTPUT_DIR" "$OUTPUT_STD_DIR"
    else
        diff -qr "$OUTPUT_DIR" "$OUTPUT_STD_DIR"
    fi
    if [ $? -eq 0 ]; then
        echo "[info] No difference! Congratulations!"
    fi
fi

IFS=$SAVEIFS

