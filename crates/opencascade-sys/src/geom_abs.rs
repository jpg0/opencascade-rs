pub use inner::*;

#[cxx::bridge]
mod inner {
    #[derive(Debug)]
    #[repr(u32)]
    pub enum GeomAbs_CurveType {
        GeomAbs_Line,
        GeomAbs_Circle,
        GeomAbs_Ellipse,
        GeomAbs_Hyperbola,
        GeomAbs_Parabola,
        GeomAbs_BezierCurve,
        GeomAbs_BSplineCurve,
        GeomAbs_OffsetCurve,
        GeomAbs_OtherCurve,
    }

    #[repr(u32)]
    #[derive(Debug)]
    pub enum GeomAbs_JoinType {
        GeomAbs_Arc,
        GeomAbs_Tangent,
        GeomAbs_Intersection,
    }

    #[repr(u32)]
    #[derive(Debug)]
    pub enum GeomAbs_Shape {
        GeomAbs_C0,
        GeomAbs_G1,
        GeomAbs_C1,
        GeomAbs_G2,
        GeomAbs_C2,
        GeomAbs_C3,
        GeomAbs_CN,
    }

    unsafe extern "C++" {
        include!("opencascade-sys/include/geom_abs.hxx");

        type GeomAbs_CurveType;
        type GeomAbs_JoinType;
        type GeomAbs_Shape;
    }
}
