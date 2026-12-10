cmake_minimum_required(VERSION 3.20)
project(network)

set(CMAKE_CXX_STANDARD 20)

add_executable(network main.cpp Network.cpp)

# Copy the network files next to the program so ./network can find them.
configure_file(sdsu_network.txt sdsu_network.txt COPYONLY)
configure_file(bad_network.txt bad_network.txt COPYONLY)
configure_file(my_network.txt my_network.txt COPYONLY)
configure_file(harness_input.txt harness_input.txt COPYONLY)
