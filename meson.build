project('obs_studio_2026', 'c', version : '33.0.3', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('obs_studio_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
