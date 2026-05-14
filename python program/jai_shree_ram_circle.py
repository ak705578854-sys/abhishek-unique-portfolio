import turtle
import math
import time

# Screen setup
screen = turtle.Screen()
screen.bgcolor('#0f0f23')  # Dark navy like HTML
screen.title('जय श्री राम - Rotating Circle')
screen.setup(1000, 800)
screen.tracer(0)  # For smooth animation

# Drawing turtle
pen = turtle.Turtle()
pen.speed(0)
pen.hideturtle()
pen.color('#FFD700')  # Gold

# Animation turtle for text
text_t = turtle.Turtle()
text_t.speed(0)
text_t.hideturtle()

# Hindi text
TEXT = 'जय श्री राम'
LETTERS = list(TEXT)  # Split into characters for circle
RADIUS = 150
NUM_PARTS = len(LETTERS)
FONT_SIZE = 24
COLORS = ['#FFD700', '#FF6B35', '#FF4500']  # Gold, orange, red

# Center title
pen.penup()
pen.goto(0, 250)
pen.color('#FFD700')
pen.write('ॐ जय श्री राम ॐ', align='center', font=('Arial Unicode MS', 36, 'bold'))
pen.goto(0, 200)
pen.color('#FF6B35')
pen.write('जय श्री राम', align='center', font=('Arial Unicode MS', 28, 'bold'))

# Draw circle border
pen.goto(0, 0)
pen.color('#FFD700')
pen.pendown()
pen.circle(RADIUS + 20)
pen.penup()

# Rotation globals
angle_offset = 0
speed = 1  # degrees per frame

def draw_circle_text(offset):
    global angle_offset
    text_t.clear()
    
    # Draw text parts around circle
    for i in range(NUM_PARTS):
        theta = math.radians( (360 / NUM_PARTS * i) - offset )
        x = RADIUS * math.cos(theta)
        y = RADIUS * math.sin(theta)
        
        text_t.penup()
        text_t.goto(x - 10, y - 10)
        text_t.color(COLORS[i % len(COLORS)])
        text_t.write(LETTERS[i], align='center', font=('Arial Unicode MS', FONT_SIZE, 'bold'))
    
    # Update rotation
    angle_offset += speed
    if angle_offset >= 360:
        angle_offset = 0
    
    # Glow effect: draw shadow layer
    text_t.color('#FFD70020')  # Semi-transparent gold
    for i in range(NUM_PARTS):
        theta = math.radians( (360 / NUM_PARTS * i) - angle_offset + 2 )
        x = RADIUS * math.cos(theta)
        y = RADIUS * math.sin(theta)
        text_t.penup()
        text_t.goto(x - 10, y - 10)
        text_t.write(LETTERS[i], align='center', font=('Arial Unicode MS', FONT_SIZE-4, 'normal'))

# Animation loop
def animate():
    draw_circle_text(angle_offset)
    screen.update()
    screen.ontimer(animate, 50)  # ~20 FPS smooth

# Start
animate()

# Particles (simple dots rotating)
particle_t = turtle.Turtle()
particle_t.speed(0)
particle_t.hideturtle()
particle_t.color('#FFD700', '#FFD70020')
def draw_particles():
    particle_t.clear()
    for i in range(20):
        p_angle = math.radians(18 * i - angle_offset * 0.5)
        px = (RADIUS + 50) * math.cos(p_angle)
        py = (RADIUS + 50) * math.sin(p_angle)
        particle_t.penup()
        particle_t.goto(px, py)
        particle_t.dot(8)

screen.listen()
screen.exitonclick()
screen.mainloop()

