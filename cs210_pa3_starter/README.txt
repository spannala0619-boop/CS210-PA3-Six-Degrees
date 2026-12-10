CS 210 PA3: Six Degrees of SDSU Starter

What is in here
  main.cpp             PART 0 prints your network file. PART 1 (commented) is the menu.
  Network.h            The network class. Do not change.
  Network.cpp          Given helpers at the top. TODO 6 to 13 below them.
  Graph.h              Who is friends with whom. TODO 1 to 5.
  Node.h               One link in a chain. Do not change.
  Queue.h              A working queue for BFS. Do not change.
  Person.h             One person. Do not change.
  sdsu_network.txt     The sample network.
  bad_network.txt      A broken network. Your program must reject it.
  my_network.txt       Replace this with YOUR network.
  harness_input.txt    The menu choices used for the expected output in the PDF.
  expected_output.txt  What your program must print for harness_input.txt.
  sample_run.txt       A short run typed at the keyboard, so you can see what you type.
  CMakeLists.txt       Builds the program "network" and copies the .txt files next to it.

The name index (name -> vertex number) is a std::unordered_map.
Read cs210_unordered_map_reading.pdf before TODO 8.

First run
  CLion: Run > Edit Configurations > Program arguments: sdsu_network.txt
  Terminal: ./network sdsu_network.txt
  You should see the network file printed line by line.

Then
  Read the assignment PDF. Work the TODOs in order: Graph.h, then Network.cpp.
  When it all compiles, comment out PART 0 in main.cpp and uncomment PART 1.

Check yourself
  Terminal: ./network sdsu_network.txt < harness_input.txt
  Your output must match expected_output.txt exactly.

If you edit a .txt file, rebuild so the new copy goes next to the program.
