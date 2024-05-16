# Appointment Scheduler

---

## Objectives
Demonstrate knowledge about the following topics:

- Classes & Objects
- Overloaded Operators
- Inheritance
- Polymorphism
- Containers
- Algorithms

### The Problem to Solve
In this activity you will use a combination of skills learned from the previous modules
to write an appointment scheduling and management program for a Pet Groomer salon.
The program should allow a clerk create a new appointment based on the customer's information
and requests. The program will also read in an appointment list in the form of a comma separated value
file (.cvs) and add them to the schedule.

### Files to work on
The following files are included in the src folder for you to either work on or use

- `src/DateTime.h`
- `src/DateTime.cpp`
- `src/Person.h`
- `src/Person.cpp`
- `src/Pet.h`
- `src/Pet.cpp`
- `src/Appointment.h`
- `src/Appointment.cpp`
- `src/GroomingAppointment.h`
- `src/GroomingAppointment.cpp`
- `src/HaircutAppointment.h`
- `src/HaircutAppointment.cpp`
- `src/Scheduler.h`
- `src/Scheduler.cpp`

Our "driver" file will be
-  `src/main.cpp`

# Part I
Create the classes that will be used in an Appointment. Each appointment will include a Groomer, a pet, and
the appointment dates and times. The following classes will help us manage that data.

## The DateTime class
In a previous module you have created a Date class. The DateTime class will be a spin-off of your Date class.
As a matter of fact, you should use similar code from your previous `Date` class to extract the date in this class. 
Then your task will be to extract the time, as well.

Files to modify
- `src/DateTime.h`
- `src/DateTime.cpp`

### Class Member Variables

The `DateTime` class will have 6 private member variables

- int `month_`
- int `day_`
- int `year_`
- int `hours_` 
- int `mins_` 
- string `meridiem_`

### Class Member Functions

#### Constructor

- The General Constructor
    - Parameters should include (in this order): `string date`, `string time`
      - The second parameter should have default value of `12:00 am`
    - Definition sets the member variable to user chosen values using the following setters. 

#### Getters & Setters

**Getters**: 
- Instead of writing getters for each member variable, we will use the member variables in combination to make the following getters:
  - GetDate() - returns the date in the following format `07/08/2023`
  - GetTime() - returns the time in the following format `9:00am`


**Setters:** 

- `SetDate()` should set `month_`, `day_`, & `year_` and should work the same or similar as your given program 
    - Return type `void`
    - Accepts the date as a single string parameter
    - Should be able to read the following dates format: `9/3/2023` and `9-2-2023` and convert it to `09/03/2023`
    - _Hint: Use this setter in the DateTime constructor to make sure the formatting is always applied_


- `SetTime()` should set `hours_`, `minutes_`, and `meridiem_`
  - Return type `void`
  - Accepts the time as a single string parameter
  - Should be able to read the following time format: `13:09 pm` and convert it to `1:09pm`. 
  - _Hint: This can be done using the % operator_ You may use other setters such as SetHours, SetMinutes, etc. 
  However, the unit tests will only be checking for SetDate and SetTime to work.
  - _Hint: Use this setter in the DateTime constructor to make sure the formatting is always applied_

#### Other Methods

- `operator<<`
    - Returns a `ostream&`
    - Accepts two parameters, the first `ostream&` and the second  `DateTime&`
    - Function should print the date and time in the following format:

```text
07/08/2023 9:00am
```

## The Person Class
The Person class will keep track of any person associated with the system. This can include a pet owner 
or a groomer. All we want for any person in our system is their first name, last name, and their phone number.

Files to modify
- `src/Person.h`
- `src/Person.cpp`

### Class Member Variables

The `DateTime` class will have 3 private member variables

- string `first_name_`
- string `last_name_`
- string `phone_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include (in this order): `string firstname`, `string lastname`, and `string phone`
  - Definition sets the member variable to user chosen values using the class setters.

#### Getters & Setters

**Getters**: Create public getter functions that will return the member variable value when called. Be sure to set each as read-only (const).

**Setters:** Create setters that allow the class to control what the user can set the variables to. Each member variable should have its own setter.

- `SetFirstName()` and `SetLastName()` will set the member variables `first_name_` & `last_name_` and will be similar
  - Return type `void`
  - Accepts a single string parameter
  - Sets name to have the first letter capitalized and the rest in lowercase letter. Feel free to write private helper functions to accomplish this repetitive task.


_Example_ if the user inputs `billy` for the firstname and `joel` for the lastname the output will be `Billy Joel`.
Use the `FormatName` method (described below) to format the names.

- SetPhone(), the setter for `phone_` should take raw number input like this, `5556789876` and format the number to look like this `555-678-9876`.
  Assume the user will only input raw numbers as shown in the example. Do not worry about dealing with dashes, other characters, etc.


#### Other Methods

- `operator==`
  - Returns a `bool`
  - Accepts a single `Person&` parameter
  - Function should compare and check to see if two Person objects are equal, having the same member variable values.

_Example_: The == operator would be used similar to what is shown in this example:

```text
Person p1(....);
Person p2(....);

if(p1 == p2)
    cout << "Equal!" << endl;
else 
    cout << "Not equal!" << endl;
```
- `operator<<`
  - Returns a `ostream&`
  - Accepts two parameters, the first `ostream&` and the second  `Person&`
  - Function should print the Person object member variables in the following format:

```text
Joe Diamond 801-645-9874
```
## The Pet Class
The Pet class will be to keep track of the pet and the owner. It will do this by keeping the name
and animal type as member variables. It will also include a Person object that will keep information about the 
owner.

Files to modify
- `src/Pet.h`
- `src/Pet.cpp`

### Class Member Variables

The `Pet` class will have 3 private member variables

- Person `owner_`
- string `name_`
- string `type_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include (in this order): `string owner_firstname`, `string owner_lastname`, `string owner_phone`, `string pet_name`, and `string pet_type`
  - Definition sets the member variable to user chosen values. Can use initializer list.

#### Getters & Setters

**Getters**: Create public getter functions that will return the member variable value when called. Be sure to set each as read-only (const).

**Setters:** 

- `SetName()` should set the `name_` member variable and is our only setter for this class
  - Return type `void`
  - Accepts a single string parameter
  - Sets name to have the first letter capitalized and the rest in lowercase letter.


#### Other Methods

- `operator==`
  - Returns a `bool`
  - Accepts a single `Pet&` parameter
  - Function should compare and check to see if two Pet objects are equal, having the same member variable values.

_Example_: The == operator would be used similar to what is shown in this example:

```text
Pet pet1(....);
Pet pet2(....);

if(pet1 == pet2)
    cout << "Equal!" << endl;
else 
    cout << "Not equal!" << endl;
```
- `operator<<`
  - Returns a `ostream&`
  - Accepts two parameters, the first `ostream&` and the second  `Pet&`
  - Function should print the date and time in the following format:

```text
Buttons dog Joe Diamond 801-645-9874 
```

# Part II
Create the Appointment classes. This pet grooming salon will have two types of appointments. The first is
a simple grooming. The second is a grooming and a haircut. 

## The Appointment Class
This class will be purely virtual, or abstract and will hold all the information that is common between 
the two types of appointments.


Files to modify
- `src/Appointment.h`
- `src/Appointment.cpp`

### Class Member Variables

The `Appointment` class will have 3 private member variables

- Person `groomer_`
- Pet `client_`
- DateTime `date_time_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include (in this order): `Person grommer`, `Pet client`, `string date`, & `string time`
  - Definition sets the member variable to user chosen values. Can use initializer list.

#### Getters & Setters

**Getters**: Create public getter functions that will return the member variable value when called. Be sure to set each as read-only (const).

**Setters:** No setters

#### Other Methods

- `GetBill()`
  - Returns a `double`
  - No parameters
  - Function is purely virtual
  
- `Display()`
  - Return type void
  - Accepts a single `ostream&` (allows us to use cout, file, or stream objects)
  - Function should print the Appointment info in the following format:

```text
Time:    07/07/2023 10:30am
Client:  Zipper
Groomer: Jerry Smith 801-645-8777
```

## The GroomingAppointment Class
This class will publicly inherit from the Appointment class. 
Any customer who wants a Grooming only appointment will have their appointment created as a GroomingAppointment object.


Files to modify
- `src/GroomingAppointment.h`
- `src/GroomingAppointment.cpp`

### Class Member Variables

The `GrommingAppointment` class will have 1 private member variables

- double `grooming_price_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include (in this order): `Person grommer`, `Pet client`, `string date`, `string time`, and `double grooming_price`
  - Definition sets the member variable to user chosen values. Can use initializer list with setter.

#### Getters & Setters

**Getters**: Create public getter functions that will return the member variable value when called. Be sure to set each as read-only (const).

**Setters:** 
- SetGroomingPrice()
  - Return type `void`
  - Accepts one parameter, type double
  - Should not allow input to be less than 0, if it is the `grooming_price_` member var should be set to 0. 
  Otherwise, it should be set to the given value.

#### Other Methods

- `GetBill()`
  - Returns a `double`
  - No parameters
  - Returns the price of the groom

- `Display()`
  - Return type void
  - Accepts a single `ostream&` (allows us to use cout, file, or stream objects)
  - Function should print the GroomingAppointment info in the following format:

```text
Time:    07/07/2023 10:30am
Client:  Zipper
Groomer: Jerry Smith 801-645-8777
Price:   $40.00
```

## The HaircutAppointment Class
This class will publicly inherit from the GroomingAppointment class.
Any customer who wants a haircut appointment will have their appointment created as a HaircutAppointment object.


Files to modify
- `src/HaircutAppointment.h`
- `src/HaircutAppointment.cpp`

### Class Member Variables

The `HaircutAppointment` class will have 1 private member variables

- double `haircut_price_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include (in this order): `Person grommer`, `Pet client`, `string date`, `string time`, `double grooming_price`, and `double haircut_price`
  - Definition sets the member variable to user chosen values. Can use initializer list with setter.

#### Getters & Setters

**Getters**: Create public getter functions that will return the member variable value when called. Be sure to set each as read-only (const).

**Setters:**
- SetHaircutPrice()
  - Return type `void`
  - Accepts one parameter, type double
  - Should not allow input to be less than 0, if it is the `haircut_price_` member variable should be set to 0.
    Otherwise, it should be set to the given value.

#### Other Methods

- `GetBill()`
  - Returns a `double`
  - No parameters
  - Returns the combined price of the groom and haircut

- `Display()`
  - Return type void
  - Accepts a single `ostream&` (allows us to use cout, file, or stream objects)
  - Function should print the GroomingAppointment info in the following format:

```text
Time:    07/07/2023 10:30am
Client:  Zipper
Groomer: Jerry Smith 801-645-8777
Price:   $100.00
```

# Part III
Create the Scheduler class and use it in main. Here is where we see all of our work come together. This class will be used to view and manage appointments.

## The Scheduler Class
The `Scheduler` class will have 1 private member variables

- `vector<shared_ptr<Appointment> appointments_`

### Class Member Functions

#### Constructor

- The General Constructor
  - Parameters should include a single string for a filename
  - Definition should call the `LoadAppointments` (described below) function to load 
  our appointments from a file into class objects that we can look at and work with.

#### Getters & Setters

**Getters**: 

- `GetAppointments()`
  - Return type is a vector of shared pointers to appointments (same as `appointments`_ member variable)
  - No parameters
  - Returns a list of all scheduled appointments


- `GetAppointmentDates()`
  - Return type is a set of strings
  - No parameters
  - Returns a list of all dates with a scheduled appointment


- `GetGroomers()`
  - Return type is a set of strings
  - No parameters
  - Returns a list of all groomers scheduled for appointments


- `GetAppointmentsByDate()`
  - Return type is a vector of shared_ptrs to Appointments
  - Accepts one parameter that is a string and represents the date
  - Returns a vector of pointers that have appointments that match the given date
  - **_Hint: You must convert the given date string into a DateTime object so the format always matches_ Once this is done you can use the GetDate() function for the comparison.**

**Setters:** No setters

#### Other Methods

- `LoadData()`
  - Return type void
  - Accepts a single string as the parameter that represents the filename to read the data from
  - Reads in data with the following format into corresponding objects, then adds the appointments
  to the class `appointments_` vector. Will use the letter at the start of each line to decide what kind of appointment.
  Each row is comma separated. H stands for haircut and G stands for grooming. The next 3 data items are the groomer's info.
  The next 3 is the owner's info. Then we have the pets name and type, the price, then the appointment date and time. 
  Notice that the haircut appointment has one more price than the grooming. 
  - _Hint: This function should not include code for formatting data. 
  For example, after the DateTime data has been parsed, we should be able to create a
  DateTime object and the data should be formatted in the DateTime object constructor._


Sample data
```text
H,harry,larson,8697244398,kaine,morton,2794272923,abby,cat,40,70,7-8-2023,9:30 am
G,katy,perry,8016458777,john,heath,8014568767,blazer,dog,40,7-9-2023,13:00 am
```


- `Filter()`
  - Return type is a vector of shared_ptrs to Appointments
  - Accepts 3 string parameters: groomer's first name, groomer's last name, and a date
  - Returns a vector of pointers that have appointments that match the given criteria
  - **_Hint: You must convert the given date string into a DateTime object so the format always matches_ Once this is done you can use the GetDate() function for the comparison.**

- `ostream<<`
  - Returns a `ostream&`
  - Accepts two parameters, the first `ostream&` and the second  `Scheduler&`
  - Function should print the date and time in the following format:

```text
Time:    07/07/2023 9:00am
Client:  Buttons
Groomer: Katy Perry 801-645-8877
Price:   $100.00

Time:    07/07/2023 10:30am
Client:  Zipper
Groomer: Katy Perry 801-645-8777
Price:   $40.00

```

### Main.cpp
In main we will use our classes. Create a menu asking the user if they'd like to use any of the functions for our scheduler class.

For example:

```text
What would you like to do?
1. See List of Groomers
2. See all Days with Appointments
3. See Appointments with a certain date
4. Filter Appointments with a specific groomer and date
5. See All Appointments
6. Exit
```

Each option should print the user's choice using the functions you created in the Scheduler class, making sure
to prompt the user for any necessary details. Make sure this menu is added to a loop so that after a task has been completed the user is offered the menu again.

### Unit Tests
Check that all the unit tests pass and submit