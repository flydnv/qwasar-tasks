def my_count_on_it(param_1)
    i = 0
    len = []
    while i < param_1.length
        len[i] = param_1[i].length
        i += 1
    end
    return len
end