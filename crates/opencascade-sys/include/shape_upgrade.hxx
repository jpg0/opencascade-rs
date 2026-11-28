#include <BRepCheck_Analyzer.hxx>
#include <BRepTools.hxx>
#include <ShapeFix_Face.hxx>
#include <ShapeFix_Shape.hxx>
#include <ShapeUpgrade_UnifySameDomain.hxx>
#include <TopoDS_Face.hxx>
#include <bindings_common.hxx>

inline bool BRepCheck_is_valid(const TopoDS_Shape &shape) {
  BRepCheck_Analyzer analyzer(shape);
  return analyzer.IsValid();
}

inline void BRepTools_clean(const TopoDS_Shape &shape) {
  BRepTools::Clean(shape);
}

inline std::unique_ptr<TopoDS_Shape> ShapeFix_Shape_fix(const TopoDS_Shape &shape) {
  ShapeFix_Shape fixer(shape);
  fixer.Perform();
  return std::unique_ptr<TopoDS_Shape>(new TopoDS_Shape(fixer.Shape()));
}

inline std::unique_ptr<TopoDS_Shape> ShapeFix_Face_fix(const TopoDS_Face &face) {
  ShapeFix_Face fixer(face);
  fixer.Perform();
  return std::unique_ptr<TopoDS_Shape>(new TopoDS_Shape(fixer.Result()));
}
