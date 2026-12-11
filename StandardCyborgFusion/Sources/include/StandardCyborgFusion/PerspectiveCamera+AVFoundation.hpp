//
//  PerspectiveCamera+AVFoundation.h
//  StandardCyborgFusion
//
//  Created by Aaron Thompson on 12/19/18.
//

#ifdef __cplusplus

#import <standard_cyborg/sc3d/PerspectiveCamera.hpp>

@class AVCameraCalibrationData;

extern standard_cyborg::sc3d::PerspectiveCamera PerspectiveCameraFromAVCameraCalibrationData(AVCameraCalibrationData *calibrationData, size_t pixelsWide, size_t pixelsHigh);

/** The factor PerspectiveCameraFromAVCameraCalibrationData applies to the calibration's focal length (default 1.019) */
extern float AVCameraCalibrationFocalLengthScaleFactor(void);
extern void SetAVCameraCalibrationFocalLengthScaleFactor(float factor);

/** Whether PerspectiveCameraFromAVCameraCalibrationData swaps the calibration's two lens tables, so depth is
    unprojected with the distortion taken out and points are projected with it put in (default false) */
extern bool AVCameraCalibrationRemovesLensDistortion(void);
extern void SetAVCameraCalibrationRemovesLensDistortion(bool removes);

#endif
