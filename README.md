# CS121_project_3

Algorithm and Pseudocode

Goal: simulate horse race with 5 horses over 15-space track. 

Functions to be built

advance: advances single horse one position based on coin flip.
-input: int for horse number, int array of horse positions.

printLane: prints current visual state of horses's lane.
-input: int for the horse number, int array of horse positions.

isWinner: checks if horse has reached end of track.
-input: int for the horse number, int array of horse positions.
-output: bool (true if horse has won, false otherwise).


Make function advance that takes a horse number and a list of horse positions
Make function printLane that takes a horse number and a list of horse positions
Make function isWinner that takes a horse number and a list of horse positions

advance(horseNum, horses)
input int horseNum, integer array horses
if random coin flip is true:
    increment the value at horses[horseNum]return nothing

printLane(horseNum, horses)
input: int horseNum, int array horses
for i from 0 up to horses[horseNum] - 1:
    print "."
print the horseNum
for j from horses[horseNum] + 1 up to lengthTrack - 1:
    print "."
print new line
return nothing

isWinner(horseNum, horses)
input: int horseNum, int array horses
if the value at horses[horseNum] is greater than or equal to lengthTrack - 1:
    return true
else: 
    return false

main()
make int array horses with 5 elements, all set to 0
make bool gameOver and set to false
start while loop that continues as long as gameOver is false: 
    for i from 0 to 49:
        print a new line
    for i from 0 to 4
        call advance with i and horses
        call printLine with i and horses
    for i from 0 to 4:
        if call isWinner with i and horses:
            print a winner message for horse i
            set gameOver to true
            break
        if gameOver is false:
            print "Press enter for another turn"
            wait for user input
        else: 
            print "Press enter to exit"
            wait for user input
return 0
