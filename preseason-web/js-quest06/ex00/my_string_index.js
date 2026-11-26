function my_string_index(param_1, param_2) {
    for(let i=0; i<param_1.length; i++){
        if(param_1[i]===param_2){
            return i;
        }
    }
    return -1;
};