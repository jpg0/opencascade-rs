pub use inner::*;

#[cxx::bridge]
mod inner {
    unsafe extern "C++" {
        include!("opencascade-sys/include/b_rep_mesh.hxx");

        type TopoDS_Shape = crate::topo_ds::TopoDS_Shape;

        type BRepMesh_IncrementalMesh;
        #[cxx_name = "construct_unique"]
        fn IncrementalMesh_new(
            shape: &TopoDS_Shape,
            deflection: f64,
        ) -> UniquePtr<BRepMesh_IncrementalMesh>;
        fn IncrementalMesh_new_angle(
            shape: &TopoDS_Shape,
            linear: f64,
            angular: f64,
            relative: bool,
        ) -> UniquePtr<BRepMesh_IncrementalMesh>;
        fn IncrementalMesh_new_params(
            shape: &TopoDS_Shape,
            linear: f64,
            angular: f64,
            relative: bool,
            min_size: f64,
            adjust_min_size: bool,
            use_delabella: bool,
        ) -> UniquePtr<BRepMesh_IncrementalMesh>;
        fn GetStatusFlags(self: &BRepMesh_IncrementalMesh) -> i32;
        fn Shape(self: &BRepMesh_IncrementalMesh) -> &TopoDS_Shape;
        fn IsDone(self: &BRepMesh_IncrementalMesh) -> bool;
    }
}
