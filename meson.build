project('kdenlive_2026', 'c', version : '26.12.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('dl')]

executable('kdenlive_2026', 'bin/main.c', 'src/options.c', dependencies : deps, install : true)
