project('avs_video_editor_2026', 'c', version : '26.0.3.6', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('avs_video_editor_2026', 'bin/main.c', 'src/playlist.c', 'src/input.c', dependencies : deps, install : true)
