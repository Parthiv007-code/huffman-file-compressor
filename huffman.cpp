#include iostream
#include fstream
#include string
#include map
#include queue
#include vector
#include huffman.h

using namespace std;

mapchar,string huffcode;

void huffmancompress(string fname) {

    cout  Compressing file   fname  endl;

    ifstream file(fname.c_str());

    if (!file) {
        cout  Error opening file  endl;
        return;
    }

    mapchar, int freq;
    char ch;

    while (file.get(ch)) {
        freq[ch]++;
    }

    file.close();

    cout  nCharacter Frequenciesn;

    mapchar,intiterator x;

	for(x = freq.begin(); x != freq.end(); x++) {
    	cout  x-first      x-second  endl;
	}

    priority_queueNode, vectorNode, Compare pq;

    for(x = freq.begin(); x != freq.end(); x++) {
    	pq.push(new Node(x-first, x-second));
	}
	
	
	cout  nPQ size before tree =   pq.size()  endl;
	
	
    while (pq.size()  1) {

        Node left = pq.top();
        pq.pop();

        Node right = pq.top();
        pq.pop();

        Node parent = new Node('', left-freq + right-freq);

	parent-left = left;
	parent-right = right;

	cout  Created parent freq = 
    	  parent-freq
    	   from 
    	  left-freq
    	   and 
    	  right-freq
    	  endl;

        pq.push(parent);
    }

    Node root = pq.top();
    
    
    cout  Root Frequency =   root-freq  endl;
    
    
    cout  nHuffman Codesn;

	generateCodes(root, );
	
	ifstream file2(fname.c_str());

	string compressed = ;

	while(file2.get(ch)) {
    	compressed += huffcode[ch];
	}

	file2.close();
	
	
	
	
	string outname = fname;

	int pos = outname.find_last_of('.');

	if(pos != stringnpos)
	{
   	outname = outname.substr(0, pos);
	}

	outname += (compressed).huf;

	ofstream out(outname.c_str());

	if(!out)
	{
	    cout  Error creating output file  endl;
	    return;
	}

	out  freq.size()  endl;
	
	for(x = freq.begin(); x != freq.end(); x++)
	{
    	out  (int)x-first   
         x-second  endl;
	}

	out  END  endl;

	 store total number of bits
	out  compressed.length()  endl;

	 convert bits into bytes
	unsigned char byte = 0;
	int bitCount = 0;

	for(int i = 0; i  compressed.length(); i++)
	{
	    byte = 1;

	    if(compressed[i] == '1')
	        byte = 1;

 	   bitCount++;

	    if(bitCount == 8)
 	   {
	        out.put(byte);
	        byte = 0;
	        bitCount = 0;
 	   }
	}

	 write remaining bits
	if(bitCount  0)
	{
	    byte = (8 - bitCount);
	    out.put(byte);
	}

	out.close();

	cout  nCompressed file saved as 
	      outname  endl;
	
	
	

	cout  nCompressed Binaryn;
	cout  compressed  endl;

    cout  nHuffman Tree Built Successfullyn;
    cout  Root Frequency   root-freq  endl;
}

void huffmandecompress(string fname) {
cout  Decompressing file   fname  endl;

ifstream file(fname.c_str());

	if(!file){
    	cout  Error opening file  endl;
    	return;
	}
	int count;
	file  count;
	
	mapchar,int freq;

	for(int i = 0; i  count; i++){
    	int ascii;
    	int frequency;

    	file  ascii  frequency;

    	freq[(char)ascii] = frequency;
	}
	string temp;
	file  temp;
	
	int totalBits;
	file  totalBits;

	 consume newline
	file.get();

	string compressed;

	char byte;

	while(file.get(byte))
	{
    for(int i = 7; i = 0; i--)
    	{
        	if(compressed.length() == totalBits)
            	break;

        	if(byte & (1  i))
            	compressed += '1';
        	else
        	    compressed += '0';
    	}
	}
	file.close();


	cout  nFrequency Table Readn;

	for(mapchar,intiterator x = freq.begin();
    	x != freq.end();
    	x++){
    	cout  (int)x-first
    	    
    	  x-second
    	  endl;
	}

	cout  nCompressed Datan;
	cout  compressed  endl;
	
	priority_queueNode, vectorNode, Compare pq;

	for(mapchar,intiterator x = freq.begin();
    	x != freq.end();
    	x++)
	{
    	pq.push(new Node(x-first, x-second));
	}

	while(pq.size()  1)
	{
    	Node left = pq.top();
    	pq.pop();

    	Node right = pq.top();
    	pq.pop();

    	Node parent =
        	new Node('', left-freq + right-freq);

    	parent-left = left;
    	parent-right = right;

    	pq.push(parent);
	}

	Node root = pq.top();

	cout  nTree rebuilt successfullyn;
	cout  Root frequency = 
     	 root-freq
     	 endl;
	
	
	string decompressed = ;

	Node current = root;

	for(int i = 0; i  compressed.length(); i++)
	{
	    if(compressed[i] == '0')
	        current = current-left;
	    else
	        current = current-right;

	    if(current-left == NULL &&
	       current-right == NULL)
	    {
	        decompressed += current-ch;
	        current = root;
	    }
	}
	
	cout  nDecompressed Textn;
	cout  decompressed  endl;
	
	


	string outname = fname;


	int pos = outname.find((compressed));

	if(pos != stringnpos)
	{
    	outname.erase(pos, 12);
	}


	pos = outname.find(.huf);

	if(pos != stringnpos)
	{
    	outname.erase(pos, 4);
	}

	
	outname += (decompressed).txt;

	
	ofstream out(outname.c_str());

	if(!out)
	{
    	cout  Error creating output file  endl;
    	return;
	}

 Write decoded text
	out  decompressed;

	out.close();

 Display on screen
	cout  nDecompressed Textn;
	cout  decompressed  endl;

	cout  nDecompressed file saved as 
    	  outname  endl;

}



void huffmangenerateCodes(Node root, string code)
{
	cout  generateCodes called  endl;
	
    if(root == NULL)
        return;

	cout  Node freq =   root-freq  endl;

    if(root-left == NULL && root-right == NULL)
    {
        cout  LEAF FOUND ;

        if(root-ch == ' ')
            cout  [space];
        else if(root-ch == 'n')
            cout  [newline];
        else
            cout  root-ch;

        cout   -   code  endl;

        huffcode[root-ch] = code;
        return;
    }

    cout  Left child address =   root-left  endl;
	cout  Right child address =   root-right  endl;

	if(root-left != NULL){
    	cout  Going LEFT  endl;
    	generateCodes(root-left, code + 0);
	}

	if(root-right != NULL){
    	cout  Going RIGHT  endl;
    	generateCodes(root-right, code + 1);
	}

	generateCodes(root-left, code + 0);
	generateCodes(root-right, code + 1);
}
