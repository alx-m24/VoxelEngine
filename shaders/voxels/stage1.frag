#version 450

layout(location = 0) out vec4 outColor;

layout(push_constant) uniform Push {
    vec2 resolution;                 // framebuffer size in pixels
    vec4 color;
} pc;

void main() {
    vec2 uv = gl_FragCoord.xy / pc.resolution.xy;
    outColor = pc.color;
}
