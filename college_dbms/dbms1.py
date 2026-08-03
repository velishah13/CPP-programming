'''try:
        with open('students.txt','r') as file:
            print("roll\t name\t department\t age")
            print("--------------------------------------")
            for line in file:
                print(line.strip().replace(",", "\t"))
except:
    print('no records found')

we can ignore the try and except part

f1 = open('students.txt', 'r')
data = f1.read()

print("\nroll\t name\t department\t age")
print("-"*40)
print(data)'''

text_file = "students.txt"

while True:
    print('=====student records=====')
    print('enter your choice')
    print('choice 1 = add student\nchoice 2 = display\nchoice 3 = search record\nchoice 4 = update record\nchoice 5 = delete record\nchoice 6 = exit')

    choice = input('enter your choice - ')

    if choice=='6':
        break


    elif choice=='2':
        try:
            with open(text_file,'r') as file:
                print("roll\t name\t department\t age")
                print("--------------------------------------")
                for line in file:
                    print(line.strip().replace(",", "\t"))
        except:
            print('no records found')
        

    elif choice=='1':
        roll = input('roll number - ')
        duplicate = False
        try:
            with open(text_file,'r') as file:
                for line in file:
                    if line.split(',')[0] == roll:
                        duplicate = True
                        break
        except:
            pass

        if duplicate:
            print('roll no already exists')
        else:
            name = input('enter name - ')
            dept = input('enter department - ')
            age = input('enter age - ')

            with open(text_file, 'a') as file:
                file.write(f"{roll},{name},{dept},{age}\n")
            print('record added!')

    elif choice=='3':
        search = input('enter roll no to search - ')
        found = False
        try:
            with open(text_file,'r') as file:
                for line in file:
                    data = line.strip().split(',')
                    if data[0]==search:
                        print('record found')
                        print('roll - ',data[0])
                        print('name - ',data[1])
                        print('department - ',data[2])
                        print('age - ',data[3])
                        found = True
                        break
        except:
            pass

    elif choice=='4':
        update = input('enter roll number to update - ')
        new = False
        try:
            with open(text_file,'r') as file:
                for line in file:
                    if line.split(',')[0] == update:
                        new = True
                        break
        except:
            pass

        if new:
            name = input('enter new name - ')
            dept = input('enter new department - ')
            age = input('enter new age - ')
            with open(text_file, 'r') as file:
                lines = file.readlines()
            with open(text_file, 'w') as file:
                for line in lines:
                    if line.split(',')[0] == update:
                        file.write(f"{update},{name},{dept},{age}\n")
                    else:
                        file.write(line)
            print('record updated!')
        else:
            print('roll no does not exist')

    elif choice=='5':
        delete = input('enter roll number to delete - ')
        found = False
        try:
            with open(text_file,'r') as file:
                for line in file:
                    if line.split(',')[0] == delete:
                        found = True
                        break
        except:
            pass

        if found:
            with open(text_file, 'r') as file:
                lines = file.readlines()
                
            with open(text_file, 'w') as file:
                for line in lines:
                    if line.split(',')[0] != delete:
                        file.write(line)
            print('record deleted!')
        else:
            print('roll no does not exist')

