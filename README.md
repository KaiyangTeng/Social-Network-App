# Social Network UI

A comprehensive social network application built with C++ and Qt framework, featuring user management, friend relationships, post sharing, and advanced graph algorithms for social network analysis.

<p align="center">
  <img src="images/screenshot.png" width="600"/>
</p>


## Features

### Core Functionality
- **User Management**: User registration, authentication, and profile management
- **Social Networking**: Add/remove friends, view friend lists, and navigate between user profiles
- **Content Sharing**: Post messages, send direct messages, and view recent posts
- **Friend Recommendations**: AI-powered friend suggestions based on mutual connections
- **Path Finding**: Find shortest connection paths between users (Six Degrees of Separation)
- **Graph Analysis**: Advanced algorithms for social network analysis

### User Interface
- **Modern Qt GUI**: Clean and intuitive user interface
- **Interactive Navigation**: Click through friends to explore the network
- **Real-time Updates**: Dynamic content display and friend recommendations
- **Responsive Design**: Adaptive layout for different screen sizes

## Architecture

### Class Structure

```
SocialNetworkUI (Main Window)
├── Network (Core Business Logic)
│   ├── User Management
│   ├── Graph Algorithms
│   └── Data Persistence
├── User (User Entity)
│   ├── Profile Information
│   ├── Friend Lists
│   └── Post Management
└── Post System
    ├── Post (Base Class)
    └── DirectMessages (Inherited)
```

### Key Components

**SocialNetworkUI**
- Main application window and UI controller
- Handles user interactions and navigation
- Manages user session and navigation stack

**Network**
- Core business logic and data management
- Implements graph algorithms (BFS, friend recommendations)
- Handles data persistence and file I/O

**User**
- User entity with profile information
- Manages friend relationships and posts
- Supports both public posts and private messages

**Post System**
- Base Post class for content sharing
- DirectMessages class for private communication
- Support for likes and engagement metrics

## Data Structure

### User Data (SN-2.txt)
- **148 users** with complete profile information
- Format: ID, Name, Year, ZIP Code, Friend List
- Supports complex social network relationships

### Post Data (posts-1-1.txt)
- **297 posts** including both public posts and direct messages
- Format: Post ID, Content, Author, Likes, Type (Post/DM)
- Supports rich content sharing and private communication

## Technical Implementation

### Graph Algorithms
- **Breadth-First Search (BFS)**: Shortest path finding between users
- **Friend Recommendation**: Mutual friend analysis for suggestions
- **Connected Components**: Social network clustering analysis

### Data Management
- **File I/O**: Efficient reading and writing of user and post data
- **Memory Management**: Smart pointer usage for post objects
- **Data Validation**: Input validation and error handling

### UI Framework
- **Qt Widgets**: Modern GUI components
- **Signal-Slot Architecture**: Event-driven programming
- **Custom Layouts**: Responsive and adaptive design

## Getting Started

### Prerequisites
- C++11 or later
- Qt 5.x or Qt 6.x
- CMake or Qt Creator
- Visual Studio (Windows) or GCC/Clang (Linux/macOS)

### Installation

1. **Clone the repository**
   ```bash
   git clone <repository-url>
   cd SocialNetworkUI
   ```

2. **Open in Qt Creator**
   - Open `SocialNetworkUI.pro` in Qt Creator
   - Configure build settings
   - Build and run the project

3. **Alternative: Command Line Build**
   ```bash
   qmake SocialNetworkUI.pro
   make
   ./SocialNetworkUI
   ```

### Running the Application

1. Launch the application
2. Enter a valid username from the dataset
3. Explore the social network features:
   - View your profile and recent posts
   - Browse your friend list
   - Click on friends to visit their profiles
   - Use the path finder to discover connections
   - View friend recommendations
   - Add new friends

## Usage Guide

### User Interface

**Main Screen**
- Username input field
- Confirm button for login
- Error handling for invalid usernames

**Profile View**
- Recent posts display
- Friend list with clickable entries
- Navigation controls (Back button)
- Path finding tools
- Friend recommendation system

**Navigation**
- Click on any friend to visit their profile
- Use the Back button to return to previous user
- Path finder shows shortest connection between users

### Key Features

**Friend Recommendations**
- Algorithm analyzes mutual friends
- Suggests users with highest mutual connections
- Displays recommendation scores

**Path Finding**
- Enter any username to find shortest path
- Shows step-by-step connection path
- Handles cases where no path exists

**Content Management**
- View recent posts from current user
- Support for both public posts and direct messages
- Like counts and engagement metrics

## Algorithm Details

### Shortest Path Algorithm
```cpp
vector<int> Network::shortest_path(int from, int to)
{
    // BFS implementation for shortest path
    // Returns vector of user IDs representing the path
}
```

### Friend Recommendation
```cpp
vector<int> Network::suggest_friends(int who, int& score)
{
    // Analyzes mutual friends
    // Returns users with highest mutual connection count
}
```

### Graph Traversal
- **BFS**: Used for shortest path finding
- **DFS**: Used for connected components analysis
- **Adjacency List**: Efficient friend relationship storage

## Project Structure

```
SocialNetworkUI/
├── main.cpp                 # Application entry point
├── SocialNetworkUI.h/.cpp   # Main window class
├── network.h/.cpp           # Core business logic
├── user.h/.cpp             # User entity class
├── post.h/.cpp             # Post system classes
├── SocialNetworkUI.ui      # Qt Designer UI file
├── SocialNetworkUI.qrc     # Resource file
├── SN-2.txt               # User data file
├── posts-1-1.txt          # Post data file
└── README.md              # This file
```

## Testing

### Test Data
- **148 users** with realistic social network data
- **297 posts** with varied content and engagement
- **Complex friend relationships** for algorithm testing

### Test Scenarios
1. **User Authentication**: Test with valid/invalid usernames
2. **Path Finding**: Test shortest path algorithms
3. **Friend Recommendations**: Verify recommendation accuracy
4. **Navigation**: Test user interface navigation
5. **Data Loading**: Verify file I/O operations

## Future Enhancements

### Planned Features
- **Real-time Updates**: Live post updates and notifications
- **Advanced Analytics**: Social network metrics and insights
- **Content Filtering**: Search and filter posts
- **User Groups**: Community and group management
- **Mobile Support**: Cross-platform mobile application

### Technical Improvements
- **Database Integration**: Replace file-based storage
- **API Development**: RESTful API for external access
- **Performance Optimization**: Large-scale network support
- **Security Enhancements**: User authentication and data protection

## Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## Authors

- Kaiyang Teng - [YourGitHub](https://github.com/KaiyangTeng)

## Acknowledgments

- Qt Framework for the excellent GUI toolkit
- CS 62 course materials for algorithm inspiration
- Open source community for various libraries and tools

## Support

If you have any questions or need help with the project, please:
- Open an issue on GitHub
- Contact the development team
- Check the documentation for common solutions

---
