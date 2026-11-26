function my_levenshtein(s1,s2){
    if(s1.length !== s2.length){
        return -1;
    }
    let counter = 0;
    for(let i=0; i<s1.length;i++){
        if(s1[i] !== s2[i]){
            counter++;
        }
    }
    return counter;
}