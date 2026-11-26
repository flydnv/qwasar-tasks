def my_csv_parser(param_1, param_2)
    res = []
    for item in param_1.split("\n")
        res.push(item.split(","))
    end
    return res
end