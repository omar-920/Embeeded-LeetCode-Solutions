int hammingWeight(int n) {

    int i = 0;
    int out = 0;
while(i<32){

    out += ((n>>i) &1U);
    i++;
}
return out;
}