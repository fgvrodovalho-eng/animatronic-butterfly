// Parametric two-hole link in mm. Measure the actual linkage before printing.
spacing = 18;
width = 6;
thickness = 2;
hole_diameter = 2;
$fn = 48;
assert(spacing > 0 && width > hole_diameter && hole_diameter > 0 && thickness > 0);
linear_extrude(thickness)
difference() {
    hull() {
        circle(d=width);
        translate([spacing, 0]) circle(d=width);
    }
    circle(d=hole_diameter);
    translate([spacing, 0]) circle(d=hole_diameter);
}
