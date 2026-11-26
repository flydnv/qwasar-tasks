require 'json'

def my_data_process(param_1)
  result = {
    "Gender" => {},
    "Email" => {},
    "Age" => {},
    "City" => {},
    "Device" => {},
    "Order At" => {}
  }
  headers = param_1[0].split(",")
  target_indices = [0,4,5,6,7,9]
  param_1[1..-1].each do |line|
    values = line.split(",")
    target_indices.each do |i|
        col_name = headers[i]
        value = values[i]
        if result[col_name][value] == nil
            result[col_name][value] = 1
        else 
            result[col_name][value] += 1
        end
    end
  end
  result.to_json
end

