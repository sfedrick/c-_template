load("@rules_cc//cc:defs.bzl", "cc_binary", "cc_library")

cc_library(
    name = "my_function",
    srcs = ["my_function.cc"],
    hdrs = ["my_function.h"],
)

cc_binary (
    name = "main",
    srcs = ["main.cc"],
    deps = [
        #example with commonly used file
        "@opencv//:opencv", # This is the label for the full OpenCV library
        "//lib:my_function",
    ],
)

