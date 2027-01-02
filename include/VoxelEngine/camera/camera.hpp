#pragma once

#include <glm/glm.hpp>

namespace VoxelEngine {
    class Camera {
        public:
            Camera() = default;
            virtual ~Camera() = default;

        public:
            const glm::mat4& getCameraMatrix() const { return m_cameraMatrix; }

        protected:
            virtual void RecalculateCameraMatrix() = 0;

        protected:
            glm::mat4 m_cameraMatrix{ 1.0f };
    };
}
