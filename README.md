**how to build and run**

**build** 

clone the repo and navigate to the dir
in the shell

cmake -B build

cmake --build build

**run:**

run the Treex_hw file created in build

./build/Treex_hw \<path>  \<gap threshold>





**Classes**

I chose to implement two classes:

**SensorStats:**
This class holds or computes all the sensor stats we report.
The updateStats method updates all the relevant fields on the fly.

**FileProcessor:**
Reads the file line by line, using a regex to skip invalid lines.
Valid lines are parsed into sensor ID, time, and value. Each sensor ID is mapped to a SensorStats object using unordered_map.
New IDs are added to the map, and the stats are updated.

After the processing is done, a report can be printed using the print method.

The main file deals with the program arguments, creates a FileProcessor instance, and prints the report.