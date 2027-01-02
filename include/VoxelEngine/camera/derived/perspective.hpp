#pragma once

#include "VoxelEngine/camera/camera.hpp"
#include <glm/glm.hpp>

#ifndef NDEBUG
// Forward declare app for Friend class
class App;
#endif

namespace VoxelEngine {
    class PerspectiveCamera : public Camera {
        public:
            PerspectiveCamera() = default;
            PerspectiveCamera(glm::vec3 position, float fovDegrees, float aspect, float nearPlane, float farPlane);

        public:
            void setPosition(const glm::vec3& position);
            void setRotation(float yawDegrees, float pitchDegrees);
            void setFov(float fovDegrees);
            void setAspect(float aspect);
            void setClipPlanes(float nearPlane, float farPlane);

            const glm::vec3& getPosition() const { return m_position; }
            const glm::vec3& getFront() const    { return m_front; }
            const glm::vec3& getRight() const    { return m_right; }
            const glm::vec3& getUp() const       { return m_up; }
            float getYaw() const            { return m_yaw; }
            float getPitch() const          { return m_pitch; }

#ifndef NDEBUG
        protected:
            friend class App;

            glm::vec3& getPosition() { return m_position; }
            glm::vec3& getFront() { return m_front; }
            glm::vec3& getRight() { return m_right; }
            glm::vec3& getUp() { return m_up; }

            float& getFov() { return m_fov; }
            float& getYaw() { return m_yaw; }
            float& getPitch() { return m_pitch; }

            float& getNear() { return m_near; }
            float& getFar() { return m_far; }
#endif

        protected:
            void RecalculateCameraMatrix() override;

        private:
            void RecalculateVectors();

        private:
            glm::vec3 m_position{};

            glm::vec3 m_front{ 0.0f, 0.0f, -1.0f };
            glm::vec3 m_right{ 1.0f, 0.0f, 0.0f };
            glm::vec3 m_up{ 0.0f, 1.0f, 0.0f };

            // Yaw defaults to -90 so m_front starts pointing down -Z (OpenGL convention)
            float m_yaw = -90.0f;
            float m_pitch = 0.0f;

            float m_fov;
            float m_aspect;
            float m_near;
            float m_far;
    };
}
