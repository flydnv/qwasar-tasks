def  my_is_sort(param_1)
    asc = true
    desc = true
    i = 0
    while i<param_1.length - 1
        if param_1[i] < param_1[i+1]
            desc = false
        end
        if param_1[i]> param_1[i+1]
            asc = false
        end
        i += 1
    end
    asc || desc
end