require 'date'

def transform_email(email)
  email.split("@")[1]
end

def transform_age(age_str)
  age = age_str.to_i
  if age >= 1 && age <= 20
    "1->20"
  elsif age >= 21 && age <= 40
    "21->40"
  elsif age >= 41 && age <= 65
    "41->65"
  elsif age >= 66 && age <= 99
    "66->99"
  else
    age_str
  end
end
def transform_order_at(date_str)
    dt = DateTime.parse(date_str)
    hour = dt.hour
  
    if hour >= 6 && hour <= 11
      "morning"
    elsif hour >= 12 && hour <= 17
      "afternoon"
    elsif hour >= 18 && hour <= 23
      "evening"
    else
      date_str
    end
  end

def my_data_transform(param_1)
  result = []
  lines = param_1.split("\n")

  lines.each_with_index do |line, index|
    if index == 0
      result << line
    else
      cols = line.split(",")
      cols[4] = transform_email(cols[4])
      cols[5] = transform_age(cols[5])
      cols[9] = transform_order_at(cols[9])
      result << cols.join(",")
    end
  end

  result
end

