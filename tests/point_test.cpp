#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"

TEST_CASE("Point construction initializes coordinates correctly") {
    Point p(3.5, -2.1);

    REQUIRE(p.getX() == 3.5);
    REQUIRE(p.getY() == -2.1);
}

TEST_CASE("Distance operator computes Euclidean distance") {
    Point p1(0, 0);
    Point p2(3, 4);

    REQUIRE(p1 - p2 == 5.0);
}

TEST_CASE("Equality and inequality operators behave correctly") {
    Point a(2, 2);
    Point b(2, 2);
    Point c(3, 2);

    REQUIRE(a == b);
    REQUIRE(a != c);
}

TEST_CASE("Midpoint operator computes midpoint correctly") {
    Point p1(0, 0);
    Point p2(4, 6);

    Point mid = p1 / p2;

    REQUIRE(mid.getX() == 2.0);
    REQUIRE(mid.getY() == 3.0);
}

TEST_CASE("Output streaming prints in expected format") {
    Point p(1.5, -2.5);
    std::ostringstream oss;

    oss << p;

    REQUIRE(oss.str() == "(1.5, -2.5)");
}