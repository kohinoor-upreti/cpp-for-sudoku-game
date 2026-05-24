#include &lt;iostream&gt;
#include &lt;string&gt;
#include &lt;cstdlib&gt;
#include &lt;ctime&gt;
using namespace std;

void rules(); //This declares a function named rules which
will be defined later in the code.

//This is the main function where the game&#39;s logic is
implemented. It takes player inputs, processes the game,
and manages the game loop.
int main()

{
string name;
int amnt;
int bidamnt;
int guess;
int dice;
char choice;

srand(time(0)); // Use for Generating Random
Number Each Time.

cout &lt;&lt;
&quot;\n============================================
==============================================
=====&quot;;
cout &lt;&lt; &quot;\n CCCCC A SSSSSSSSS IIIIIIIII NN
NN OOOOOOOO &quot;;
cout &lt;&lt; &quot;\n CC A A SS III NN N NN
OO OO &quot;;
cout &lt;&lt; &quot;\nCC A A SSSSSSSSS III NN N
NN OO OO &quot;;

cout &lt;&lt; &quot;\n CC AAAAAAAA SS III NN N
NN OO OO &quot;;
cout &lt;&lt; &quot;\n CCCCC A A SSSSSSSSS IIIIIIIII NN
NN OOOOOOOO &quot;;
cout &lt;&lt;
&quot;\n============================================
==============================================
=====\n&quot;;

cout &lt;&lt; &quot;\nEnter Player Name: &quot;;
getline(cin, name);

cout &lt;&lt; &quot;\nDeposit Your Amount: $&quot;;
cin &gt;&gt; amnt;

do {
system(&quot;cls&quot;);
rules();
do { cout &lt;&lt; &quot;\nWelcome &quot; &lt;&lt; name &lt;&lt; &quot;

Are You Ready To Play? &quot; &lt;&lt; &quot;\n\n&quot;;
