// PHYS30762 Object-oriented programming in C++
// Assignment 2

// This program reads course data from "course_marks.dat", computes the 
// mean, standard deviation and standard error, and allows user to filter 
// and sort data by academic year.

// Satya Napierzynska 28/02/26

#include<iostream>
#include<sstream>
#include<iomanip>
#include<fstream>
#include<cmath>
#include<vector>
#include<algorithm>

using namespace std;

// Defining a class
class course
{
  private:
    double mark{0.0};
    int code{0};
    string name{"Ghost"};
  public:
  // Default constructor
    course() = default;
    course(double course_m, int course_c, string course_n): 
      mark{course_m}, code{course_c}, name{course_n}
    {}
    ~course(){} // Destructor
    // Define class functions
    void print_marks() const;
    double get_marks() const {return mark;}
    string get_names() const{return name;}
};

// Function that prints out the course name and mark
void course::print_marks() const
{
  cout << name << ": " << mark << endl;
  return;
}
// Declaring all functions
void print_marks_unsorted(const vector<course> & data);
void print_marks_sorted(vector<course> data);
double mean(const vector<course> & data);
double standard_deviation(const vector<course> & data);
double standard_error(const vector<course> & data);
void print_statistical_data(const vector<course> & data);
char valid_char();
int valid_integer();

// Main function
int main()
{
  string line;
  // Declaring a vector to hold course mark, code, name
  vector<course> course_data;
  // Declaring a vector to hold all course information for specific years
  vector<course> year1;
  vector<course> year2;
  vector<course> year3;
  vector<course> year4;

  // Open data file for reading
  ifstream file("course_marks.dat");
  // Check wether file was successfully opened
  if (file.is_open())
  {
    // Read file line by line
    while (getline(file, line))
    {
      // Create a stringstream to break up the line into individual pieces
      stringstream sts(line);
      // Create temporary object to hold data before moving it to vector
      double temp_mark;
      int temp_code;
      string temp_name;
      // Extracts the mark and code from first from file
      if (sts >> temp_mark >> temp_code)
      {
        // Extracts rest of the line skipping the middle spaces (ws) as name
        getline(sts >> ws, temp_name);
        // Adding extracted values to course vector
        course_data.push_back(course(temp_mark, temp_code, temp_name));
        // Determining year based on the first charater of course code
        int year = temp_code / 10000;
        // Adding extracted specific year values to year vectors
        if (year == 1)
        {
          year1.push_back(course(temp_mark, temp_code, temp_name));
        }
        else if (year == 2)
        {
          year2.push_back(course(temp_mark, temp_code, temp_name));
        }
        else if (year == 3)
        {
          year3.push_back(course(temp_mark, temp_code, temp_name));
        }
        else
        {
          year4.push_back(course(temp_mark, temp_code, temp_name));
        }
      }    
    }
    file.close();
  }
  else
  {
    cerr << "File could not be opened" << endl;
  }
  // Introducing user to system
  cout << "Data for all physics courses for 1-4 year of study" << endl;
  while (true)
  {
    // User can decide what they want the programme to do here
    cout << "What year would you like this for: " << endl;
    cout << "1. Year 1" << endl;
    cout << "2. Year 2" << endl;
    cout << "3. Year 3" << endl;
    cout << "4. Year 4" << endl;
    cout << "5. All years" << endl;
    // To validate user input
    int number = valid_integer();
    cout << "Would you like all the marks for the corresponding courses printed out: (y/n)" << endl;
    // To validate user input
    char answer1 = valid_char();
    if (answer1 == 'y')
    {
      cout << "Would you like all the marks to be ordered by course name: (y/n)" << endl;
      char answer2 = valid_char();
      // Direct output to sorted or unsorted printer
    if (answer2 == 'y')
    {
      if (number == 1)
      {
        cout << "List of all the courses and their corresponding average mark for year 1: " << endl;
        print_marks_sorted(year1);
        cout << "Statistical Data for Year 1:"  << endl;
        print_statistical_data(year1);
      }
      else if (number == 2)
      {
        cout << "List of all the courses and their corresponding average mark for year 2: " << endl;
        print_marks_sorted(year2);
        cout << "Statistical Data for Year 2:"  << endl;
        print_statistical_data(year2);
      }
      else if (number == 3)
      {
        cout << "List of all the courses and their corresponding average mark for year 3: " << endl;
        print_marks_sorted(year3);
        cout << "Statistical Data for Year 3:"  << endl;
        print_statistical_data(year3);
      }
      else if (number == 4)
      {
        cout << "List of all the courses and their corresponding average mark for year 4: " << endl;
        print_marks_sorted(year4);
        cout << "Statistical Data for Year 4:"  << endl;
        print_statistical_data(year4);
      }
      else
      {
        cout << "List of all the courses and their corresponding average mark for year course_data): " << endl;
        print_marks_sorted(course_data);
        cout << "Statistical Data for All Years):"  << endl;
        print_statistical_data(course_data);
      }
    }
    if (answer2 == 'n')
    {
      if (number == 1)
      {
        cout << "List of all the courses and their corresponding average mark for year 1: " << endl;
        print_marks_unsorted(year1);
        cout << "Statistical Data for Year 1:"  << endl;
        print_statistical_data(year1);
      }
      else if (number == 2)
      {
        cout << "List of all the courses and their corresponding average mark for year 2: " << endl;
        print_marks_unsorted(year2);
        cout << "Statistical Data for Year 2:"  << endl;
        print_statistical_data(year2);
      }
      else if (number == 3)
      {
        cout << "List of all the courses and their corresponding average mark for year 3: " << endl;
        print_marks_unsorted(year3);
        cout << "Statistical Data for Year 3:"  << endl;
        print_statistical_data(year3);
      }
      else if (number == 4)
      {
        cout << "List of all the courses and their corresponding average mark for year 1: " << endl;
        print_marks_unsorted(year4);
        cout << "Statistical Data for Year 4:"  << endl;
        print_statistical_data(year4);
      }
      else
      {
        cout << "List of all the courses and their corresponding average mark: " << endl;
        print_marks_unsorted(course_data);
        cout << "Statistical Data for All Years"  << endl;
        print_statistical_data(course_data);
      }
    }
    }
    else
    {
      if (number == 1)
    {
      cout << "Statistical Data for Year 1:"  << endl;
      print_statistical_data(year1);
    }
    else if (number == 2)
    {
      cout << "Statistical Data for Year 2:"  << endl;
      print_statistical_data(year2);
    }
    else if (number == 3)
    {
      cout << "Statistical Data for Year 3:"  << endl;
      print_statistical_data(year3);
    }
    else if (number == 4)
    {
      cout << "Statistical Data for Year 4:"  << endl;
      print_statistical_data(year4);
    }
    else
    {
      cout << "Statistical Data for All Years"  << endl;
      print_statistical_data(course_data);
    }
    } 
    // Allows user to use calaculator again
    std::cout<<"Would you like to calculate another? Enter yes(y), no(n): "<<std::endl;
    char again = valid_char();
    if(again == 'n')
    {
      break;
    }
  }
  std::cout<<"Thank you!";
  return 0;
}
////ANY CHANCE I COULD GET SOME FEEDBACK ON HOW I COULD'VE MADE THE MAIN
//// FUNCTION SHORTER

//Function that prints out course marks for specific data
void print_marks_unsorted(const vector<course> & data)
{
  for(auto course_it=data.begin(); course_it<data.end(); ++course_it)
      {
      course_it->print_marks();
      }
  return;
}
// Function that sorts alphabetically without altering the main function
// by creating compy of data
void print_marks_sorted(vector<course> data)
{
  // Sort the local copy alphabetically
  sort(data.begin(), data.end(), [](const course& a, const course& b)
  {
    return a.get_names() < b.get_names();
  });
  // Print the now sorted copy
  for(auto course_it = data.begin(); course_it<data.end(); ++course_it)
  {
    course_it->print_marks();
  }
}

// Function that calculates the mean 
// Formula: Mean (mue)  = (Sum of all marks) / (Number of entries N)
double mean(const vector<course> & data)
{
  double sum = 0.0;
  for(auto course_it=data.begin(); course_it<data.end(); ++course_it)
      {
        // Adds the individual marks 
        sum += course_it->get_marks();
      }
  // Returns the mean
  return sum / data.size();
}

// Function that calculates the standard deviation
// Formula: Standard deviation (sigma) =  Sqrt( Sum of squared deviations / (N - 1) )
//          Sum of squared deviation = Sum of (mark_i - mean)^2 
double standard_deviation(const vector<course> & data)
{
  double mue = mean(data);
  double sum_square_deviation = 0.0;
  for(auto course_it=data.begin(); course_it<data.end(); ++course_it)
      {
        double deviation = course_it->get_marks() - mue;
        sum_square_deviation += deviation * deviation;
      }
  return sqrt(sum_square_deviation / (data.size() - 1));
}

// Function that calculates the standard error
// Formula: Standard Error = Standard Deviation / Sqrt(N)
double standard_error(const vector<course> & data)
{
  double sigma = standard_deviation(data);
  return sigma / sqrt(data.size());
}

// Function that prints statistical data for every year
void print_statistical_data(const vector<course> & data)
{
  // Performs calculations
  double data_mean = mean(data);
  double data_deviation = standard_deviation(data);
  double data_error = standard_error(data);
  // Outputs statistical data
  cout << "Number of entries: " << data.size() << endl;
  cout << "Mean: " << std::setprecision(3) << data_mean << endl;
  cout << "Standard Deviation: " << std::setprecision(3) << data_deviation << endl;
  cout << "Standard Error: " << std::setprecision(3) << data_error << endl;
  return;
}

// Function ensures user only enters 'y' or 'n' same logic as last one 
char valid_char()
{
  string line;
  while(true)
  {
    getline(cin, line);
    if (line.length() == 1 && (line[0] == 'y' || line[0] == 'n'))
    {
      return line[0];
    }
    cout << "Invalid input, please enter y or n: " << endl;
  }
}

//Integer validation function that ensures input is a valid integer
int valid_integer()
{
  string line;
  int number;
  while(true)
  {
    // Reads the entire input line as text to avoid leftover characters in buffer
    getline(cin, line);
    try
    {
      size_t character_count = 0;
      // std::stoi converts string to int and stores the number of characters used for integer
      number = stoi(line, &character_count);
      // If number of characters used != total string(line) length, extra characters + symbols 
      if (character_count != line.length())
      {
        cout<<"Invalid, please enter an ineteger without any symbold: "<<std::endl;
        continue; // Restarts the loop
      }
      // Ensures the integer correlates to a valid option
      if (number != 1 && number != 2 && number != 3 && number != 4 && number != 5)
      {
        cout<<"Invalid, please enter an ineteger correpsonding to an option: "<<std::endl;
        continue; // Restarts the loop
      }
      return number; // Exists function with valid integer
    }
    // Handles non integer input errors thrown by std::stoi
    catch (const std::invalid_argument &) 
    {
      std::cout<<"Invalid input, only integers (no symbols or letters): "<<std::endl;
    }
    // Handles out of range errors thrown by std::stoi
    catch (const std::out_of_range &)
    {
      std::cout<<"Invalid input, out of range: "<<std::endl;
    }
  }
}
