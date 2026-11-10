#include <iostream>
#include "Brain.hpp"

Brain::Brain( void ) {

	for ( int i = 0; i < 100; i++ ) {
		if ( i % 2 == 0 )
			ideas[ i ] = "sleep";
		else
			ideas[ i ] = "eat";
	}
	std::cout << "Brain created\n";
}

Brain::Brain( const Brain& brain ) {

	for ( int i = 0; i < 100; i++ )
		ideas[ i ] = brain.ideas[ i ];
	std::cout << "Brain copy created\n";
}

Brain& Brain::operator =( const Brain& brain ) {

	if ( this != &brain ) {
		for ( int i = 0; i < 100; i++ )
			ideas[ i ] = brain.ideas[ i ];
	}
	return *this;
}

Brain::~Brain( void ) {

	std::cout << "Brain destroyed\n";
}
