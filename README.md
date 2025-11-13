A simple sandbox for testing stuff in isolation from the normal backend. Create QML files, put them in `stuff` and they should be availible in `Main.qml`.

# ImageProvider
A simple imageprovider has been included. This will pull images down from a http server. Simply change the `BACKEND_URL` in `webimageprovider.h` to a http server you control and image urls should match one to one with the normal backend. To spin up a simple http server, put your images in a folder, cd to that folder in your terminal of choice and run the command `python3 -m http.server`. To get your ip address run `ip a` on linux, `ifconfig` on mac or `ipconfig` on windows.

# Database
It is possible to execute SQL queries against a local sql database from within a QML context. The QmlUtils object provides a method QmlUtils.executeSQLQuery(query, parameters) that will execute the input as a named, parameterized query and return a 2D array of QVariants (read "any" type) representing the results of the query.

The first time the application runs, the function QmlUtils::initializeDB() will be executed. You can modify this function in order to setup any tables you might need.

## Database in action
First create some placeholder data
![](readme.assets/screenshot1.jpg)


Then query that data into a variable with QmlUtils::executeSQLQuery
```
property var customers: QmlUtils.executeSQLQuery("select name, age from customers")
```

And then present the results of the query
![](readme.assets/screenshot2.jpg)
![](readme.assets/screenshot3.png)