#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/complex.hpp"

TEST_CASE( "Subtraction" )

{
    ComplexNumber numA(2.5f, 7.7f);

    ComplexNumber numB(1.2f, 5.6f);

    ComplexNumber result = numA.subtraction(numB);

    REQUIRE( result.real() == 1.3f );

    REQUIRE( result.imaginary() == 2.1f );
}

TEST_CASE( "Negation" )

{
    ComplexNumber numA(2.5f, 7.7f);

    ComplexNumber result = numA.negation();

    REQUIRE( result.real() == -2.5f );

    REQUIRE( result.imaginary() == -7.7f );
}

TEST_CASE( "Addition" )

{
    ComplexNumber numA(2.5f, 7.7f);

    ComplexNumber numB(1.2f, 5.6f);

    ComplexNumber result = numA.addition(numB);

    REQUIRE( std::abs(result.real() - 3.7f) < 0.01f );

    REQUIRE( std::abs(result.imaginary() - 13.3f) < 0.01f );
}

TEST_CASE( "Magnitude" )

{
    ComplexNumber numA(2.5f, 7.7f);

    REQUIRE( std::abs(numA.magnitude() - 8.09567f) < 0.01f );
}