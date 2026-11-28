function my_array_uniq(param_1) {
    const uniq_numbers = param_1.filter((number,index)=> param_1.indexOf(number)===index);
    return uniq_numbers;
};