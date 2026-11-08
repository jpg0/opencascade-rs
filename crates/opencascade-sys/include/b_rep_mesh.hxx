#include <BRepMesh_IncrementalMesh.hxx>
#include <bindings_common.hxx>

inline std::unique_ptr<BRepMesh_IncrementalMesh> IncrementalMesh_new_angle(
    const TopoDS_Shape &shape,
    double linear,
    double angular,
    bool relative) {
  return std::make_unique<BRepMesh_IncrementalMesh>(shape, linear, relative, angular, false);
}
