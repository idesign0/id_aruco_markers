#ifndef ARUCO_MARKERS_UTILS_HPP_
#define ARUCO_MARKERS_UTILS_HPP_

#include <opencv2/core.hpp>
// OpenCV moved the ArUco module into objdetect in 4.7; opencv2/aruco/dictionary.hpp no longer
// exists. The enum PREDEFINED_DICTIONARY_NAME was renamed PredefinedDictionaryType in the same
// change. This builds against OpenCV 5.1.
#include <opencv2/objdetect/aruco_dictionary.hpp>

namespace aruco_markers
{
namespace utils
{
bool isVec3dZero(const cv::Vec3d & vec);
cv::aruco::PredefinedDictionaryType dictNameToEnum(const std::string & dict_name);
}     // namespace utils
} // namespace aruco_markers

#endif // ARUCO_MARKERS_UTILS_HPP_
