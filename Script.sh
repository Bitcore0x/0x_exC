#!/bin/bash
find . -type f -name "*.c"
read -r -p "Enter filename: " file
if [ -d "build" ] ;then
	if ls $file >/dev/null 2>&1; then
		read -r -p "Enter outfile: " out
		if [ ! -e "build/$out" ]; then
			if gcc "$file" -g0 -o "build/$out" ; then
				 echo "Compilation successful!"
			else
				 echo "Compilation FAILD!"
			fi
		else
			echo "you have file name $out"
		fi
	else
		echo "not find $file"
	fi
else
	echo " mkdir folder builder"
	mkdir build
fi
