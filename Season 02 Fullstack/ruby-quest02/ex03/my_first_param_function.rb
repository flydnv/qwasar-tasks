def detonation_in(param1)
    puts "detonation in... #{param1} seconds."
end
timer = 10
while (timer>0)
  detonation_in(timer)
  timer -= 1;
end