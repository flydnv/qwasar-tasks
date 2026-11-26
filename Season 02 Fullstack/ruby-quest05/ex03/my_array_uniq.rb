def my_array_uniq(param_1)
    result = {}
    res = []
    i = 0
    while i < param_1.length
        if result[param_1[i]] != 1
            res[res.length] = param_1[i]
            result[param_1[i]] = 1
        end
        i += 1
    end
    return res
end