project('openvpn_connect_2026', 'c', version : '3.9.1', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('openvpn_connect_2026', 'bin/main.c', 'src/events.c', 'src/options.c', dependencies : deps, install : true)
