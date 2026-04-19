#!/bin/bash

echo "Building Parking Lot System..."

# Go to project root
cd ..

# Create build folder if not exists
mkdir -p build
cd build

# Run cmake
cmake ..

# Compile
make

echo "Build completed!"