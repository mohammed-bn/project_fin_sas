// char* strcapy(char distination[], char source[])
// {
//     int i = 0;
//     while (source[i] != '\0')
//     {
//         distination[i] = source[i]; 
//         i++;
//     }
//     distination[i] = '\0';
//     return distination;
// }

// int m_strcmp(char s1[], char s2[])
// {
//     int i = 0;
//     while (s1[i] != '\0' && s2[i] != '\0')
//     {
//         if (s1[i] != s2[i])
//         {
//             return 0;
//         }
//         i++;
//     }
//     if (s1[i] == '\0' && s2[i] == '\0')
//         return 1;
//     else
//         return 0;
// }

// int m_strcasecmp(char s1[], char s2[])
// {
//     int i = 0;
//     while (s1 != '\0' || s2 != '\0')
//     {
//         if (s1[i] >= 65 || s1[i] <= 90)
//         {
//             s1[i] = s1[i] + 32;
//         }
//         if (s2[i] >= 65 || s2[i] <= 90)
//         {
//             s2[i] = s2[i] + 32;
//         }
//         if (s1[i] == s2[i])
//         {
//             i++;
//         }
//         else 
//         {               
//             int r = s1[i] - s2[i];
//             return r;
//         }
//     } 
//     return 0; //pas de diffirance entre les deux chiane de caractair 
// }

// // char* m_strcat(char distination[], char source[])
// // {

// // }