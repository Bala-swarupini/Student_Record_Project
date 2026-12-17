# Student Record Management System

A menu-driven Student Record Management System written in C using a
**singly linked list** and **dynamic memory allocation**. The project is
organised into multiple source files, with each file handling a separate
operation.

## Features

-   **Add student records** with name, marks and age.
-   **Automatic roll-number assignment** using the smallest available
    positive roll number.
-   **Display all records** in a tabular format.
-   **Search records** using roll number or student name.
-   **Delete records** using roll number or student name.
    -   When searching by name for deletion, matching records are
        displayed and the roll number of the record to delete is
        requested.
    -   After deletion, the remaining records are renumbered
        sequentially from `1`.
-   **Modify records** by searching with roll number, name or
    percentage, then choosing whether to modify the name or percentage.
-   **Sort records for display** by name or percentage.
    -   Sorting rearranges a temporary array of node pointers.
    -   The original linked-list order and stored records are not
        changed.
-   **Save and load records** using the binary file `student.dat`.
-   **Save and exit** or **exit without saving**.

## Project Structure

  -----------------------------------------------------------------------
  File                                Description
  ----------------------------------- -----------------------------------
  `main.c`                            Displays the menu and calls the
                                      selected operation.

  `Student_Header.h`                  Defines the student structure and
                                      declares shared functions and the
                                      head pointer.

  `add.c`                             Adds a new student node to the
                                      linked list.

  `print.c`                           Displays all student records.

  `search.c`                          Searches records by roll number or
                                      name.

  `delete.c`                          Deletes a record by roll number or
                                      name and updates the remaining roll
                                      numbers.

  `modify.c`                          Searches for a record and modifies
                                      its name or percentage (`marks`).

  `save.c`                            Saves records to and loads records
                                      from `student.dat`.

  `sort.c`                            Displays records sorted by name or
                                      percentage without changing the
                                      linked list.

  `makefile`                          Compiles and links the source
                                      files.
  -----------------------------------------------------------------------

## Student Record Structure

Each node contains the following fields:

-   `roll` -- student roll number
-   `name` -- student name
-   `marks` -- student percentage/marks
-   `age` -- student age
-   `next` -- pointer to the next node

The structure is defined as `ST` in `Student_Header.h`.

## Requirements

-   GCC C compiler
-   GNU Make
-   Linux terminal (or another environment with a compatible C compiler
    and Make)

On Ubuntu, install the build tools if they are not already installed:

``` bash
sudo apt update
sudo apt install build-essential
```

## How to Compile and Run

1.  Open a terminal in the project directory (the directory containing
    `makefile` and all the `.c` files).

2.  Compile the project:

    ``` bash
    make
    ```

3.  Run the executable:

    ``` bash
    ./Student_Details
    ```

4.  To remove object files and the executable:

    ``` bash
    make clean
    ```

Run `make` again after cleaning to rebuild the program.

## Main Menu

When the program starts, it displays the following options:

  Option   Operation
  -------- --------------------------
  `A/a`    Add a new record
  `D/d`    Delete a record
  `S/s`    Show all records
  `M/m`    Modify a record
  `V/v`    Save records
  `T/t`    Sort records for display
  `F/f`    Search records
  `E/e`    Exit

When `E/e` is selected, choose:

-   `S/s` -- Save and exit
-   `E/e` -- Exit without saving

## Data Storage

Records are stored in the binary file `student.dat` in the program's
working directory.

-   The program attempts to load `student.dat` when it starts.
-   Select `V/v` to save the current records.
-   Select `E/e`, then `S/s` to save and exit.
-   The `student.dat` file is created when records are saved; it is not
    a source-code file.

Keep `student.dat` if you want to retain the saved records between runs.
Do not commit personal student data to a public repository.

## Notes

-   The `marks` field is used for the percentage value.
-   Name matching in search and delete is case-insensitive prefix
    matching in the current implementation. For example, entering `bal`
    can match a name beginning with `Bal`.
-   Name sorting is case-insensitive and alphabetical.
-   Percentage sorting is in descending order (highest marks first).
-   Display-only sorting does not change the linked-list order or the
    roll numbers.
-   Deleting a record renumbers the remaining records in their
    linked-list order.

## Future Improvements

-   Add input validation for marks, age and roll numbers.
-   Add clearer messages when invalid or partial name matches occur.
-   Add options to sort in ascending or descending order.
-   Add a confirmation prompt before deleting a record.
