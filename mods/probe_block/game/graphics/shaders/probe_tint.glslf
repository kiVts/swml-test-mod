#version 330
in vec4 vertex_color_out;
out vec4 color_out;

void main()
{
    color_out = vec4(vertex_color_out.rgb * 0.9 + vec3(0.1, 0.07, 0.0), vertex_color_out.a);
}
