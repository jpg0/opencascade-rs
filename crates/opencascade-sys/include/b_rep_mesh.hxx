#include <BRepMesh_IncrementalMesh.hxx>
#include <IMeshTools_Parameters.hxx>
#include <bindings_common.hxx>

inline std::unique_ptr<BRepMesh_IncrementalMesh> IncrementalMesh_new_angle(
    const TopoDS_Shape &shape,
    double linear,
    double angular,
    bool relative) {
  return std::make_unique<BRepMesh_IncrementalMesh>(shape, linear, relative, angular, false);
}

inline std::unique_ptr<BRepMesh_IncrementalMesh> IncrementalMesh_new_params(
    const TopoDS_Shape &shape,
    double linear,
    double angular,
    bool relative,
    double min_size,
    bool adjust_min_size,
    bool use_delabella) {
  IMeshTools_Parameters params;
  params.Deflection = linear;
  params.Angle = angular;
  params.Relative = relative;
  params.MinSize = min_size;
  params.AdjustMinSize = adjust_min_size;
  params.InParallel = false;
  params.MeshAlgo = use_delabella ? IMeshTools_MeshAlgoType_Delabella : IMeshTools_MeshAlgoType_DEFAULT;
  return std::make_unique<BRepMesh_IncrementalMesh>(shape, params);
}
