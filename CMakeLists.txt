# Main build configuration

cmake_minimum_required(VERSION 3.23)
project(exploring-calculus-I)
add_executable(Related)


# private - this property belongs to
# this program & not inheritable
target_sources(Related
    PRIVATE
        RelatedRates.cpp
)