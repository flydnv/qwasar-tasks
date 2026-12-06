# Welcome to My Select Query Fs
***

## Task
The goal of this project is to build a `MySelectQuery` class that simulates a simple SQL `SELECT * WHERE` query on raw CSV data. The challenge is to parse CSV content where the first line defines the column headers, filter records by a given column name and criteria, and return the matching rows as an array of formatted strings.

## Description
The solution is implemented in Ruby using the standard `csv` library:
- `initialize(content)` parses the incoming CSV string with `CSV.parse(content, headers: true)` so each row can be accessed by its column name.
- `where(column, criteria)` iterates through the parsed rows, checks whether `row[column] == criteria`, and collects the matching rows as comma-separated strings.

## Installation
No external packages or build steps are required. You only need Ruby installed (with the built-in `csv` library).

## Usage
Create an instance of `MySelectQuery` with your CSV string and call `where(column_name, criteria)`:

```ruby
require_relative 'ex00/my_select_query'

csv_data = "name,year_start,year_end,position,height,weight,birth_date,college\nAlaa Abdelnaby,1991,1995,F-C,6-10,240,'June 24 1968',Duke University\n"

```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
