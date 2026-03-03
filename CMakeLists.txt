idf_component_register(
    SRCS
        "main.c"
        "bit.c"
        "sha256.c"
    INCLUDE_DIRS "."
    REQUIRES mbedtls
)
